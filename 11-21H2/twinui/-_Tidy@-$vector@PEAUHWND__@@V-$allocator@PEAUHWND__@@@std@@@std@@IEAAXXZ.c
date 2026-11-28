/*
 * XREFs of ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009A354
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800819C0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     _InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager_::_1_::dtor$5 @ 0x1800DDFAA (_InkWorkspaceHostedAppsManager--InkWorkspaceHostedAppsManager_--_1_--dtor$5.c)
 *     _std::vector_tagRECT_std::allocator_tagRECT___::vector_tagRECT_std::allocator_tagRECT____::_1_::catch$0 @ 0x1802C9FE4 (_std--vector_tagRECT_std--allocator_tagRECT___--vector_tagRECT_std--allocator_tagRECT____--_1_--.c)
 *     ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1802CA384 (--1-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x1802CA890 (_anonymous_namespace_--NotePositioner--_NotePositioner.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E36A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$1 @ 0x1802E3AFC (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$1.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4A58 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5184 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E5374 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5520 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<HWND__ *>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
