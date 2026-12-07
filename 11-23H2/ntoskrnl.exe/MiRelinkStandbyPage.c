/*
 * XREFs of MiRelinkStandbyPage
 * Callers:
 *     MiEmptyDecayClusterTimers
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePfnPriority
 *     MmSetPfnListInfo
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiRestoreTransitionPte
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiRelinkStandbyPage(ULONG_PTR BugCheckParameter2, int a2)
{
  if ( *(_WORD *)(BugCheckParameter2 + 32) )
  {
    if ( a2 != 0xFFFFFF )
    {
      *(_BYTE *)(BugCheckParameter2 + 35) ^= (*(_BYTE *)(BugCheckParameter2 + 35) ^ a2) & 7;
    }
    return 1LL;
  }
  if ( (MiUnlinkPageFromListEx(BugCheckParameter2, 4) & 3) == 0 )
  {
    if ( a2 != 0xFFFFFF )
    {
      *(_BYTE *)(BugCheckParameter2 + 35) ^= (*(_BYTE *)(BugCheckParameter2 + 35) ^ a2) & 7;
    }
    MiInsertPageInList(BugCheckParameter2, 4);
    return 1LL;
  }
  MiRestoreTransitionPte(BugCheckParameter2, 0);
  *(_QWORD *)(BugCheckParameter2 + 40) &= ~0x8000000000000000uLL;
  *(_BYTE *)(BugCheckParameter2 + 34) &= 0xC7u;
  *(_BYTE *)(BugCheckParameter2 + 35) &= ~0x20u;
  *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
  *(_QWORD *)(BugCheckParameter2 + 24) |= 0x4000000000000000uLL;
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4), 2);
  return 0LL;
}
