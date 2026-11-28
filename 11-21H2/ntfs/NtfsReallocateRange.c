/*
 * XREFs of NtfsReallocateRange @ 0x1C00CCF04
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPersistDelayedAllocation @ 0x1C00CCC90 (NtfsPersistDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x1C0142948 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddDelayedAllocation @ 0x1C0155548 (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  void *result; // rax
  char v14; // r13
  __int64 v15; // rdi
  int v16; // r15d
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // edi
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rcx
  size_t v24; // [rsp+88h] [rbp-B8h]
  _BYTE v25[96]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v26; // [rsp+160h] [rbp+20h]

  result = memset(v25, 0, 0x58uLL);
  v14 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        result = (void *)NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        return (void *)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 184), a2, a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v15 = a3 + a4 - 1;
        v16 = a5;
        if ( a6 )
        {
          v22 = a3;
          if ( a3 >= a5 )
            v22 = a5;
          v26 = v22;
          v23 = a5 + a6 - 1;
          if ( v15 > v23 )
            v23 = a3 + a4 - 1;
          v15 = v23;
        }
        else
        {
          v26 = a3;
        }
      }
      else
      {
        v16 = a5;
        v26 = a5;
        v15 = a5 + a6 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v26 < *(_QWORD *)(v17 + 64) )
        {
          *(_QWORD *)(v17 + 64) = v26;
          v17 = *(_QWORD *)(a2 + 480);
        }
        if ( v15 > *(_QWORD *)(v17 + 72) )
          *(_QWORD *)(v17 + 72) = v15;
      }
      if ( v26 )
        v18 = v26 - 1;
      else
        v18 = 0;
      result = (void *)NtfsPreloadAllocationInternal(a1, a2, 0, v18, v15, 0LL);
      if ( a4 )
      {
        result = (void *)NtfsDeallocateClusters(a1, a3 + a4 - 1, a2 + 456);
        v14 = (char)result;
      }
      v19 = a6;
      if ( a6 )
      {
        result = (void *)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 184), a2, v16, 1, a6, a7, a8, 0, 0, (__int64)&a6);
        if ( (_BYTE)result )
          v14 = 1;
      }
      if ( v14 )
      {
        a6 = v15 - v26 + 1;
        v20 = 1;
        LODWORD(v24) = 0;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 176),
                                 (PCUNICODE_STRING)(a2 + 256),
                                 0LL,
                                 0,
                                 0LL,
                                 v24,
                                 (__int64)v25)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69870, v21, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110EELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x110EEu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 69870LL);
        }
        result = (void *)NtfsAddAttributeAllocation(a1, a2, v25, (__int64)&a6, 0);
      }
      else
      {
        v20 = 0;
      }
      if ( v20 )
        return (void *)NtfsCleanupAttributeContext(v19, v25);
    }
  }
  return result;
}
