/*
 * XREFs of ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUndoManager::_AddUndoStackToParent(CUndoManager *this)
{
  int v2; // ebx
  struct IOleUndoUnit *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 16), &v4);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, _QWORD))(**((_QWORD **)this + 21) + 120LL))(
               *((_QWORD *)this + 21),
               v4,
               0LL),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 56LL))(*((_QWORD *)this + 21), 0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  return (unsigned int)v2;
}
