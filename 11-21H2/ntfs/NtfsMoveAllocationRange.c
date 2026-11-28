/*
 * XREFs of NtfsMoveAllocationRange @ 0x1C01F2070
 * Callers:
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMoveMcbPartition @ 0x1C00551C8 (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x1C00554F4 (NtfsPartitionNtfsMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  bool v12; // zf
  __int64 v13; // rax
  LONGLONG v14; // r13
  __int64 v15; // rax
  __int64 v16; // rax
  LONGLONG v17; // r9
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r9d
  __int64 v24; // rcx
  int v25; // eax
  char v26; // si
  __int64 v27; // rcx
  size_t v28; // [rsp+88h] [rbp-128h]
  LONGLONG v29; // [rsp+A0h] [rbp-110h] BYREF
  int v30; // [rsp+A8h] [rbp-108h]
  unsigned int v31; // [rsp+ACh] [rbp-104h]
  unsigned int v32; // [rsp+B0h] [rbp-100h]
  __int64 v33; // [rsp+B8h] [rbp-F8h]
  LONGLONG v34; // [rsp+C0h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-E8h]
  __int64 v36; // [rsp+D0h] [rbp-E0h]
  _QWORD v37[12]; // [rsp+D8h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+138h] [rbp-78h] BYREF
  _QWORD v39[2]; // [rsp+140h] [rbp-70h]
  int v40; // [rsp+150h] [rbp-60h]
  __int64 v41; // [rsp+158h] [rbp-58h]
  signed int v42; // [rsp+160h] [rbp-50h]

  v6 = a3;
  v36 = a2;
  v29 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v10 = a5;
  v11 = a3 + a5;
  v33 = *(_QWORD *)(a2 + 184);
  memset(v37, 0, 0x58uLL);
  v30 = 0;
  v12 = a3 == a4;
  if ( a3 < a4 )
  {
    v29 = a3;
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = v11;
      v11 = a4;
      a4 = a3;
    }
    else
    {
      a4 = a3 - (v11 - a4);
      if ( a4 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CC0u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68800LL);
      }
    }
    v12 = v6 == a4;
  }
  if ( !v12 && v10 )
  {
    v13 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    if ( *(_DWORD *)(a2 + 436) || a2 == *(_QWORD *)(v33 + 48) || a2 == *(_QWORD *)(v33 + 208) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x10CE8u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 68840LL);
    }
    v29 = a4;
    v14 = v13 - 1;
    v35 = v13 - 1;
    if ( v6 + v10 > v13 || !v6 && v10 >= v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CF7u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68855LL);
    }
    NtfsSnapshotScb(a1, a2);
    v15 = *(_QWORD *)(a2 + 480);
    if ( !v15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D01u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68865LL);
    }
    *(_QWORD *)(v15 + 72) = v14;
    v16 = *(_QWORD *)(a2 + 480);
    v17 = v29;
    if ( v29 < *(_QWORD *)(v16 + 64) )
    {
      *(_QWORD *)(v16 + 64) = v29;
      v17 = v29;
    }
    NtfsPreloadAllocationInternal(a1, a2, 0, v17, v14, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    for ( i = 0; ; ++i )
    {
      v31 = i;
      if ( i >= 3 )
        break;
      LODWORD(v39[2 * i]) = -1;
    }
    v38 = v6;
    v39[1] = v6 + v10;
    v41 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 384, (__int64)&v38) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D2Cu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68908LL);
    }
    for ( j = 0; ; ++j )
    {
      v32 = j;
      if ( j >= 3 )
        break;
      v20 = v39[2 * j];
      if ( v20 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D39u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68921LL);
      }
      if ( v20 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D44u);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68932LL);
        }
        LODWORD(v39[2 * j]) = *(_DWORD *)(a2 + 396);
      }
    }
    if ( SLODWORD(v39[0]) >= v40 || v42 >= SLODWORD(v39[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D4Bu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68939LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 384, v39[0], v40 - 1, v42) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D58u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68952LL);
    }
    if ( (*(_DWORD *)(v33 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1,
        0,
        v29 << *(_BYTE *)(v33 + 488),
        (v11 << *(_BYTE *)(v33 + 488)) - (v29 << *(_BYTE *)(v33 + 488)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v21, v22);
    v34 = v14 - v29 + 1;
    memset(v37, 0, 0x58uLL);
    v30 = 1;
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            v28,
            (__int64)v37)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68992, v23, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D80LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10D80u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 68992LL);
    }
    v24 = *(_QWORD *)(a2 + 176);
    v25 = *(_DWORD *)(v24 + 16);
    if ( (v25 & 2) != 0 )
    {
      v26 = 0;
    }
    else
    {
      *(_DWORD *)(v24 + 16) = v25 | 2;
      v26 = 1;
    }
    NtfsAddAttributeAllocation(a1, a2, (__int64)v37, &v29, &v34, 0);
    NtfsUnloadNtfsMcbRange(a2 + 384, 0LL, v14, 0LL, 0);
    NtfsCleanupAttributeContext(v27, v37);
    if ( v26 )
      *(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) &= ~2u;
  }
}
