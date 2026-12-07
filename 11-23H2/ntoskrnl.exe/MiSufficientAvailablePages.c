/*
 * XREFs of MiSufficientAvailablePages
 * Callers:
 *     CcCanIWriteStreamEx
 *     MiAllocateAccessLog
 *     MiFillNoReservationCluster
 *     MiFindContiguousPagesEx
 *     MiFindLargePageMemory
 *     MiGetPageTablePages
 *     MiGetPoolPages
 *     MiInsertPagesInList
 *     MiNoPagesLastChance
 *     MiPickClusterForMappedFileFault
 *     MiPrefetchVirtualMemory
 *     MiResolvePageFileFault
 *     MiRetryNonPagedAllocation
 *     MiScanPagefiles
 *     MiStoreSetEvictPageFile
 *     MiStoreWriteModifiedPages
 *     MiWaitForFreePage
 *     MmAccessFault
 *     MmEnoughMemoryForWrite
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSufficientAvailablePages(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v5; // r9
  unsigned __int16 **i; // rcx
  unsigned __int16 *v7; // rdx
  unsigned int v8; // r10d

  v2 = *(_QWORD *)(a1 + 17216);
  if ( v2 < a2 )
  {
    v5 = 0LL;
    for ( i = (unsigned __int16 **)(a1 + 6808); ; ++i )
    {
      v7 = *i;
      v8 = 0;
      if ( dword_140C65BBC )
      {
        break;
      }
LABEL_7:
      if ( ++v5 > 1 )
      {
        return 0LL;
      }
    }
    while ( 1 )
    {
      v2 += *v7;
      if ( v2 >= a2 )
      {
        break;
      }
      ++v8;
      v7 += 8;
      if ( v8 >= dword_140C65BBC )
      {
        goto LABEL_7;
      }
    }
  }
  return 1LL;
}
