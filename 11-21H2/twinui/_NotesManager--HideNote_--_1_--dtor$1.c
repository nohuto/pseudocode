/*
 * XREFs of _NotesManager::HideNote_::_1_::dtor$1 @ 0x1802CDB0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::HideNote_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::shared_ptr<NotesManager::ViewInfo>::~shared_ptr<NotesManager::ViewInfo>(a2 + 32);
}
