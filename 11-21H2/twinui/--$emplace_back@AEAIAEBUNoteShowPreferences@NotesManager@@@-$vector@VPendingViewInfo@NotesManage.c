/*
 * XREFs of ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802C9A90
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1802EBC4C (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802E8CD0 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        __int64 a1,
        int *a2,
        _WORD *a3)
{
  __int64 v3; // r9
  int v7; // edx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve();
    v3 = *(_QWORD *)(a1 + 8);
  }
  v7 = *a2;
  *(_DWORD *)v3 = 0;
  *(_WORD *)(v3 + 4) = *a3;
  result = 0LL;
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 12) = v7;
  *(_OWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
