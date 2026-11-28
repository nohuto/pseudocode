/*
 * XREFs of _NotesManager::ShowNote_::_1_::dtor$1 @ 0x1802D101B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::ShowNote_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::shared_ptr<NotesManager::ViewInfo>::~shared_ptr<NotesManager::ViewInfo>(a2 + 32);
}
