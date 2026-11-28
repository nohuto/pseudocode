/*
 * XREFs of ??1?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CA0F8
 * Callers:
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$1 @ 0x1802E75A4 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$1.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$2 @ 0x1802E7769 (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<INotesManagerCallback>::~ComPtr<INotesManagerCallback>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
