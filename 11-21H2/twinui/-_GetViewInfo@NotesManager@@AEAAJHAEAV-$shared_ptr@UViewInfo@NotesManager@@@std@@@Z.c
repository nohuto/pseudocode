/*
 * XREFs of ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E4DB4
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802CD8F0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802D0E70 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1750 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4ED0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802EA0CC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EA768 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetViewInfo(RTL_SRWLOCK *a1, int a2, __int64 *a3)
{
  std::_Ref_count_base *v6; // rcx
  int v7; // ebx
  __int64 *Ptr; // rdi
  __int64 *v9; // r15
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  *a3 = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = ~a2;
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D9,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  AcquireSRWLockShared(a1 + 44);
  Ptr = (__int64 *)a1[46].Ptr;
  v9 = (__int64 *)a1[47].Ptr;
  while ( Ptr != v9
       && anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*Ptr + 24)) != v7 )
    Ptr += 2;
  if ( Ptr == a1[47].Ptr )
  {
    if ( a1 != (RTL_SRWLOCK *)-352LL )
      ReleaseSRWLockShared(a1 + 44);
    return 2147943568LL;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, Ptr);
  if ( a1 != (RTL_SRWLOCK *)-352LL )
    ReleaseSRWLockShared(a1 + 44);
  return 0LL;
}
