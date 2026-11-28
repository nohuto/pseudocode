/*
 * XREFs of NtfsRepairObjectId @ 0x1C00571B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r12d
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r14
  char v6; // r15
  __int64 v7; // rcx
  char v8; // r13
  int v9; // eax
  void *v10; // r15
  _QWORD *PoolWithTag; // r13
  __int64 v12; // r9
  unsigned int v13; // r15d
  __int64 v14; // r12
  int v15; // ecx
  __int64 v16; // r8
  char v17; // [rsp+52h] [rbp-106h]
  unsigned int v18; // [rsp+54h] [rbp-104h]
  __int16 v19[2]; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-FCh] BYREF
  int v21; // [rsp+60h] [rbp-F8h] BYREF
  int v22[2]; // [rsp+68h] [rbp-F0h]
  __int64 v23; // [rsp+70h] [rbp-E8h]
  PVOID v24; // [rsp+78h] [rbp-E0h]
  unsigned int v25; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v27; // [rsp+90h] [rbp-C8h]
  __int64 v28; // [rsp+98h] [rbp-C0h]
  _BYTE *v29; // [rsp+A0h] [rbp-B8h]
  _QWORD *v30; // [rsp+A8h] [rbp-B0h]
  __int64 v31; // [rsp+B0h] [rbp-A8h]
  void *v32; // [rsp+D0h] [rbp-88h]
  _BYTE v33[64]; // [rsp+E0h] [rbp-78h] BYREF

  v27 = a1;
  Records = 0;
  v18 = 0;
  v17 = 0;
  v31 = *(_QWORD *)(a1 + 96);
  v3 = v31;
  *(_QWORD *)v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v28 = 0LL;
  LODWORD(v29) = 0;
  memset(v33, 0, sizeof(v33));
  v19[0] = 0;
  v21 = 0;
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v31, v4);
  if ( (*(_DWORD *)(v31 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v31 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3507A6u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475366LL);
  }
  *(_QWORD *)v22 = *(_QWORD *)(v31 + 160);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v7, v5, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v31 + 2160));
  v8 = 0;
  if ( (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3507AFu);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475375LL);
  }
  v9 = *(_DWORD *)(v31 + 4676);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v31 + 4676) = v9 | 2;
    v17 = 1;
    v10 = 0LL;
    v32 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4F46744Eu);
    v20 = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 0x4F46744Eu);
    v23 = (__int64)PoolWithTag;
    v29 = v33;
    LODWORD(v28) = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, (__int64)PoolWithTag, 4096, P);
    v18 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_29:
        ExFreePoolWithTag(P, 0);
        if ( v10 )
        {
          CcUnpinData(v10);
          v32 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v24 )
          NtOfsFreeReadContext(v24);
        LOBYTE(v16) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v16);
        v8 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x35088Au);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475594LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3507F0u);
        Records = -1073741202;
        v18 = -1073741202;
        v5 = *(_QWORD *)v22;
        PoolWithTag = (_QWORD *)v23;
        v10 = v32;
        goto LABEL_29;
      }
      v30 = PoolWithTag;
      v13 = 0;
      v25 = 0;
      while ( v13 < v20 )
      {
        v14 = PoolWithTag[3];
        v15 = a1;
        if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v14, v12, v19, 0LL, &v21);
        if ( (v21 & 9) != 1 || v19[0] != *(_WORD *)(v14 + 6) || (v21 & 2) == 0 )
        {
          v15 = a1;
LABEL_22:
          NtOfsDeleteRecords(v15, v5);
        }
        v25 = ++v13;
        PoolWithTag += 4;
        v30 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v5 = *(_QWORD *)v22;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v22, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x350852u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475538LL);
      }
      v20 = 73;
      PoolWithTag = (_QWORD *)v23;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, v23, 4096, P);
      v18 = Records;
      v10 = v32;
    }
  }
  if ( v17 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4676) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2160));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x3508E5u);
    }
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 3475685LL);
  }
}
