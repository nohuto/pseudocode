/*
 * XREFs of MiReplenishTransitionPageHeatList
 * Callers:
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     MiAllocatePool
 *     RtlpInterlockedPushEntrySList
 */

void MiReplenishTransitionPageHeatList()
{
  _SLIST_ENTRY *Pool; // rax

  while ( LOWORD(stru_140C683A0.Alignment) < 0x40u )
  {
    Pool = (_SLIST_ENTRY *)MiAllocatePool(64LL, 0x90uLL, 0x6C486D4Du);
    if ( !Pool )
    {
      _InterlockedExchange(&dword_140C683B0, 32);
      return;
    }
    *((_DWORD *)&Pool->Next + 2) = 16;
    RtlpInterlockedPushEntrySList(&stru_140C683A0, Pool);
  }
}
