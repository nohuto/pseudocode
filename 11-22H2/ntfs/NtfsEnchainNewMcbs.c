/*
 * XREFs of NtfsEnchainNewMcbs @ 0x1C00284F8
 * Callers:
 *     NtfsUninitializeNtfsMcb @ 0x1C001BFA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInsertNewRange @ 0x1C0027F00 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002828C (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002BF30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsUnloadMcbEntry @ 0x1C003DFAE (NtfsUnloadMcbEntry.c)
 *     NtfsMoveMcb @ 0x1C00570FC (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _WORD *v2; // rcx
  _QWORD *v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_WORD *)i[3];
    if ( v2[5] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 496LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      i[2] = MEMORY[0xFFFFF78000000320];
      v3 = (_QWORD *)qword_1C00A7A28;
      if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      *v3 = i;
      qword_1C00A7A28 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
