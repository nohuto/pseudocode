/*
 * XREFs of NtfsReallocateRange @ 0x1C0153A70
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0153800 (NtfsPersistDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C014F64C (NtfsAllocateClusters.c)
 *     NtfsAddDelayedAllocation @ 0x1C0153530 (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        LONGLONG a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int8 v13; // r13
  LONGLONG v14; // rdx
  LONGLONG v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  LONGLONG v19; // r9
  __int64 v20; // rcx
  int v21; // esi
  int v22; // r9d
  __int64 *v23[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v24; // [rsp+160h] [rbp+20h] BYREF

  memset(v23, 0, 0x58uLL);
  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters((int)a1, *(_QWORD *)(a2 + 184), a2, a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v14 = a3 + a4;
        v15 = a3 + a4 - 1;
        if ( a6 )
        {
          if ( v15 <= a5 + a6 - 1 )
            v14 = a5 + a6;
          v15 = v14 - 1;
          v16 = a3;
          if ( a3 >= a5 )
            v16 = a5;
        }
        else
        {
          v16 = a3;
        }
      }
      else
      {
        v15 = a5 + a6 - 1;
        v16 = a5;
      }
      v24 = v16;
      NtfsSnapshotScb((__int64)a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v24 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v24;
        v18 = *(_QWORD *)(a2 + 480);
        if ( v15 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v15;
      }
      if ( v24 )
        v19 = v24 - 1;
      else
        v19 = 0LL;
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v19, v15, 0LL);
      if ( a4 )
        v13 = NtfsDeallocateClusters((__int64)a1, *(_QWORD *)(a2 + 184), a2, a3, a3 + a4 - 1, (__int64 *)(a2 + 456));
      v20 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(
                              (int)a1,
                              *(_QWORD *)(a2 + 184),
                              a2,
                              a5,
                              1,
                              a6,
                              a7,
                              a8,
                              0,
                              0,
                              (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v15 - v24 + 1;
        v21 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v23)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)a1,
            2,
            69870,
            v22,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110EELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x110EEu);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 69870LL);
        }
        NtfsAddAttributeAllocation((__int64)a1, a2, v23, &v24, &a6, 0);
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v20, v23);
    }
  }
}
