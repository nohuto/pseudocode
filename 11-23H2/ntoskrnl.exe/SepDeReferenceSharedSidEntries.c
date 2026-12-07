/*
 * XREFs of SepDeReferenceSharedSidEntries
 * Callers:
 *     SepFreeTokenCapabilities
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepFindSharedSidEntry
 */

void __fastcall SepDeReferenceSharedSidEntries(unsigned int **a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY SharedSidEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rsi
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(g_SepSidMapping, 0);
  if ( a2 )
  {
    v5 = a2;
    do
    {
      SharedSidEntry = SepFindSharedSidEntry(*a1);
      v7 = SharedSidEntry;
      v8 = _InterlockedDecrement64((volatile signed __int64 *)&SharedSidEntry[1]);
      if ( v8 <= 0 )
      {
        if ( v8 )
        {
          __fastfail(0xEu);
        }
        if ( RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)g_SepSidMapping[1], SharedSidEntry, 0LL) )
        {
          ExFreePoolWithTag(v7, 0);
        }
      }
      a1 += 2;
      --v5;
    }
    while ( v5 );
  }
  v9 = (volatile signed __int64 *)g_SepSidMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)g_SepSidMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveCriticalRegion();
}
