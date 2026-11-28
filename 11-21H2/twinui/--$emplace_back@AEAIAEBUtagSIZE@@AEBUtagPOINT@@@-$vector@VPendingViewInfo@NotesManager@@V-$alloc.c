/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802C9B70
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802EB8D8 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802E8CD0 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        __int64 a1,
        int *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v4; // r10
  int v9; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve();
    v4 = *(_QWORD *)(a1 + 8);
  }
  v9 = *a2;
  *(_BYTE *)(v4 + 5) = 0;
  *(_DWORD *)(v4 + 12) = v9;
  *(_DWORD *)(v4 + 1) = 0x1000000;
  *(_DWORD *)(v4 + 8) = 0;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_BYTE *)v4 = 1;
  *(_QWORD *)(v4 + 16) = *a3;
  result = *a4;
  *(_QWORD *)(v4 + 32) = *a4;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
