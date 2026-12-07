/*
 * XREFs of NtfsRepairObjectId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecrementCloseCounts
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIncrementCloseCounts
 *     NtfsPurgeFileRecordCache
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int v2; // r12d
  __int64 v3; // rsi
  __int64 v4; // r14
  char v5; // r15
  __int64 v6; // rcx
  char v7; // r13
  int v8; // eax
  void *v9; // r15
  __int64 PoolWithTag; // r13
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r15d
  __int64 v14; // r12
  _LIST_ENTRY *v15; // rcx
  char v16; // [rsp+52h] [rbp-106h]
  unsigned int v17; // [rsp+54h] [rbp-104h]
  _WORD v18[2]; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-FCh] BYREF
  int v20; // [rsp+60h] [rbp-F8h] BYREF
  int v21[2]; // [rsp+68h] [rbp-F0h]
  __int64 v22; // [rsp+70h] [rbp-E8h]
  PVOID v23; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v24; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v26; // [rsp+90h] [rbp-C8h]
  __int64 v27; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE *v28; // [rsp+A0h] [rbp-B8h]
  __int64 v29; // [rsp+A8h] [rbp-B0h]
  _DWORD *v30; // [rsp+B0h] [rbp-A8h]
  __int64 v31; // [rsp+B8h] [rbp-A0h]
  void *v32; // [rsp+D8h] [rbp-80h]
  _BYTE v33[64]; // [rsp+E0h] [rbp-78h] BYREF

  v26 = a1;
  v2 = 0;
  v17 = 0;
  v16 = 0;
  v31 = *(_QWORD *)(a1 + 96);
  v3 = v31;
  *(_QWORD *)v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  LODWORD(v28) = 0;
  memset(v33, 0, sizeof(v33));
  v18[0] = 0;
  v20 = 0;
  NtfsAcquireSharedVcb(a1, v31, 1);
  if ( (*(_DWORD *)(v31 + 4) & 1) == 0
    || (v4 = *(_QWORD *)(v31 + 160)) == 0
    || (v30 = (_DWORD *)(v4 + 496), (*(_DWORD *)(v4 + 496) & 0x10000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x3507A6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3475366LL);
  }
  *(_QWORD *)v21 = v4;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  v5 = 1;
  NtfsIncrementCloseCounts(v6, v4, 1, 0);
  NtfsReleaseVcb(a1, v31);
  v7 = 0;
  if ( (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x3507AFu);
    }
    NtfsRaiseStatusInternal(a1, 0xC00000A2, 0LL, 0LL, 3475375LL);
  }
  v8 = *(_DWORD *)(v31 + 4692);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v31 + 4692) = v8 | 2;
    v16 = 1;
    v9 = 0LL;
    v32 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'OFtN');
    v19 = 73;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 'OFtN');
    v22 = PoolWithTag;
    v28 = v33;
    LODWORD(v27) = 16;
    v2 = NtOfsReadRecords(
           (_LIST_ENTRY *)a1,
           v4,
           (__int64)&v23,
           (__int64)&v27,
           (__int64)DummyCompareValues,
           0LL,
           &v19,
           (unsigned int *)PoolWithTag,
           0x1000u,
           (char *)P);
    v17 = v2;
    while ( 1 )
    {
      if ( v2 < 0 )
      {
LABEL_29:
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          CcUnpinData(v9);
          v32 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
        v5 = 0;
        if ( PoolWithTag )
        {
          ExFreePoolWithTag((PVOID)PoolWithTag, 0);
        }
        if ( v23 )
        {
          NtOfsFreeReadContext(v23);
        }
        NtfsAcquireExclusiveVcb(a1, v3, 1);
        v7 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x35088Au);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3475594LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3507F0u);
        }
        v2 = -1073741202;
        v17 = -1073741202;
        v4 = *(_QWORD *)v21;
        PoolWithTag = v22;
        v9 = v32;
        goto LABEL_29;
      }
      v29 = PoolWithTag;
      v13 = 0;
      v24 = 0;
      while ( v13 < v19 )
      {
        v14 = *(_QWORD *)(PoolWithTag + 24);
        v15 = (_LIST_ENTRY *)a1;
        if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
        {
          goto LABEL_22;
        }
        NtfsQueryMftRecord(a1, v3, (_QWORD *)v14, v12, v18, 0LL, &v20);
        if ( (v20 & 9) != 1 || v18[0] != *(_WORD *)(v14 + 6) || (v20 & 2) == 0 )
        {
          v15 = (_LIST_ENTRY *)a1;
LABEL_22:
          NtOfsDeleteRecords(v15, v4, v11, PoolWithTag);
        }
        v24 = ++v13;
        PoolWithTag += 32LL;
        v29 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v4 = *(_QWORD *)v21;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v21, 0);
      if ( (*v30 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x350852u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3475538LL);
      }
      v19 = 73;
      PoolWithTag = v22;
      v2 = NtOfsReadRecords(
             (_LIST_ENTRY *)a1,
             v4,
             (__int64)&v23,
             0LL,
             (__int64)DummyCompareValues,
             0LL,
             &v19,
             (unsigned int *)v22,
             0x1000u,
             (char *)P);
      v17 = v2;
      v9 = v32;
    }
  }
  if ( v16 )
  {
    if ( !v5 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      v5 = 1;
    }
    *(_DWORD *)(v3 + 4692) &= ~2u;
  }
  if ( !v5 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  }
  NtfsDecrementCloseCounts(a1, v4, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
  if ( v7 )
  {
    NtfsReleaseVcb(a1, v3);
  }
  if ( v2 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v17, 0x3508E5u);
    }
    NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 3475685LL);
  }
}
