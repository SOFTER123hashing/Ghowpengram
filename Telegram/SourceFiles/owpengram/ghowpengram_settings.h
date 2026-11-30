/*
This file is part of Ghowpengram Desktop.
*/
#pragma once

#include <QtCore/QSettings>
#include <QtCore/QString>

namespace Ghowpengram {

namespace detail {

inline QSettings &Store() {
	static QSettings instance(
		u"Ghowpengram"_q,
		u"Ghowpengram"_q);
	return instance;
}

} // namespace detail

[[nodiscard]] inline bool AntiDelete() {
	return detail::Store().value(u"anti_delete"_q, true).toBool();
}

inline void SetAntiDelete(bool value) {
	detail::Store().setValue(u"anti_delete"_q, value);
}

[[nodiscard]] inline bool KeepTTL() {
	return detail::Store().value(u"keep_ttl"_q, true).toBool();
}

inline void SetKeepTTL(bool value) {
	detail::Store().setValue(u"keep_ttl"_q, value);
}

[[nodiscard]] inline bool SaveEditHistory() {
	return detail::Store().value(u"save_edit_history"_q, true).toBool();
}

inline void SetSaveEditHistory(bool value) {
	detail::Store().setValue(u"save_edit_history"_q, value);
}

[[nodiscard]] inline bool GhostRead() {
	return detail::Store().value(u"ghost_read"_q, false).toBool();
}

inline void SetGhostRead(bool value) {
	detail::Store().setValue(u"ghost_read"_q, value);
}

[[nodiscard]] inline bool GhostTyping() {
	return detail::Store().value(u"ghost_typing"_q, false).toBool();
}

inline void SetGhostTyping(bool value) {
	detail::Store().setValue(u"ghost_typing"_q, value);
}

[[nodiscard]] inline bool GhostOnline() {
	return detail::Store().value(u"ghost_online"_q, false).toBool();
}

inline void SetGhostOnline(bool value) {
	detail::Store().setValue(u"ghost_online"_q, value);
}

[[nodiscard]] inline QString DeletedMarker() {
	return detail::Store().value(
		u"deleted_marker"_q,
		u"⊘ "_q).toString();
}

inline void SetDeletedMarker(const QString &value) {
	detail::Store().setValue(u"deleted_marker"_q, value);
}

} // namespace Ghowpengram
