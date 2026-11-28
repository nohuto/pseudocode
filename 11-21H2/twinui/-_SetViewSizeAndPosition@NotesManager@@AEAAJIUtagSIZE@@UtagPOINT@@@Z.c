/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D0BE0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E660C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E4DB4 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  __int64 v6; // rcx
  int ViewInfo; // esi
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)&v10);
  if ( ViewInfo >= 0 )
  {
    v8 = NotesManager::_SetViewSizeAndPosition(v6, (const struct ViewInfo **)&v10, a3, *(_QWORD *)&a4);
    ViewInfo = v8;
    if ( v8 >= 0 )
      ViewInfo = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E9,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( *((_QWORD *)&v10 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v10 + 1));
  return (unsigned int)ViewInfo;
}
