/*
 * XREFs of _NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor$2 @ 0x1802E7986
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::shared_ptr<NotesManager::ViewInfo>::~shared_ptr<NotesManager::ViewInfo>(a2 + 32);
}
