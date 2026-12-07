/*
 * XREFs of NtfsReallocateRange
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsPersistDelayedAllocation
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

void __fastcall NtfsReallocateRange(
        _LIST_ENTRY *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        LONGLONG a6,
        __int64 *a7,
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
  __int64 v22; // r9
  _QWORD v23[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v24; // [rsp+160h] [rbp+20h] BYREF

  memset(v23, 0, 0x58uLL);
  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
      {
        NtfsAddDelayedAllocation((__int64)a1, a2, a3, a4, -1LL);
      }
      if ( a6 )
      {
        NtfsAllocateClusters((__int64)a1, *(_QWORD *)(a2 + 184), a2, a5, 1, a6, a7, a8, 1, 0, &a6);
      }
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
          {
            v14 = a5 + a6;
          }
          v15 = v14 - 1;
          v16 = a3;
          if ( a3 >= a5 )
          {
            v16 = a5;
          }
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
      NtfsSnapshotScb(a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v24 < *(_QWORD *)(v17 + 64) )
        {
          *(_QWORD *)(v17 + 64) = v24;
        }
        v18 = *(_QWORD *)(a2 + 480);
        if ( v15 > *(_QWORD *)(v18 + 72) )
        {
          *(_QWORD *)(v18 + 72) = v15;
        }
      }
      if ( v24 )
      {
        v19 = v24 - 1;
      }
      else
      {
        v19 = 0LL;
      }
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v19, v15, 0LL);
      if ( a4 )
      {
        v13 = NtfsDeallocateClusters((__int64)a1, *(_QWORD *)(a2 + 184), a2, a3, a3 + a4 - 1, (__int64 *)(a2 + 456));
      }
      v20 = a6;
      if ( a6 && NtfsAllocateClusters((__int64)a1, *(_QWORD *)(a2 + 184), a2, a5, 1, a6, a7, a8, 0, 0, &a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v15 - v24 + 1;
        v21 = 1;
        if ( (unsigned __int8)NtfsLookupInFileRecord(
                                (_DWORD)a1,
                                *(_QWORD *)(a2 + 176),
                                (PCUNICODE_STRING)(a2 + 256),
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned int)v23)
          || (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v23, &v24, &a6, 0);
        }
        else
        {
          v21 = 69870;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0xA9000110EELL,
            v22,
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110EELL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x110EEu);
          }
          NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 69870LL);
        }
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
      {
        NtfsCleanupAttributeContext(v20, v23);
      }
    }
  }
}
