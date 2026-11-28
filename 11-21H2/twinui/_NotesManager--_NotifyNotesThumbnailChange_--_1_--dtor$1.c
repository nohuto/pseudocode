/*
 * XREFs of _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$1 @ 0x1802E75A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<INotesManagerCallback>::~ComPtr<INotesManagerCallback>((_QWORD *)(a2 + 112));
}
