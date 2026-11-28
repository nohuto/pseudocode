/*
 * XREFs of ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x180387E40
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803879D0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180387C30 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18038785C (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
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
