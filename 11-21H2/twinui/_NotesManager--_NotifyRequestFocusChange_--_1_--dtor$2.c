/*
 * XREFs of _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$2 @ 0x1802E7769
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NotesManager::_NotifyRequestFocusChange_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<INotesManagerCallback>::~ComPtr<INotesManagerCallback>((_QWORD *)(a2 + 32));
}
