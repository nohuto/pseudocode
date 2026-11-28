/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C0249134
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0057A2C (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C024C244 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C026DE20 (TxfPurgeTxfQuotaReferences.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  unsigned int *v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  PVOID v14; // rcx
  char v15; // [rsp+50h] [rbp-D8h]
  char *v16; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  PVOID v18; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-B8h]
  __int64 v20; // [rsp+78h] [rbp-B0h] BYREF
  int *v21; // [rsp+80h] [rbp-A8h]
  __int64 v22; // [rsp+88h] [rbp-A0h]
  int v23; // [rsp+90h] [rbp-98h]
  unsigned int *v24; // [rsp+98h] [rbp-90h]
  __int64 v25; // [rsp+A0h] [rbp-88h]
  __int64 v26; // [rsp+A8h] [rbp-80h]
  __int64 v27; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-70h]
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  __int128 v30; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-48h]
  int v32; // [rsp+E8h] [rbp-40h]
  __int64 v33; // [rsp+140h] [rbp+18h] BYREF
  int v34; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v34 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v25 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v26 = v6;
  v18 = 0LL;
  v15 = 0;
  v22 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v16 = PoolWithTag;
  LODWORD(v33) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v34 = 256;
    LODWORD(v20) = 4;
    v21 = &v34;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    v15 = 1;
    for ( i = NtOfsReadRecords(
                (_DWORD *)a1,
                v5,
                (__int64 *)&v18,
                (__int64)&v20,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v33,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                (_DWORD *)a1,
                v5,
                (__int64 *)&v18,
                (__int64)&v20,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v33,
                P,
                0x1000u,
                v16) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = P;
      v24 = P;
      v19 = 0;
      while ( v4 < (unsigned int)v33 )
      {
        if ( **((_DWORD **)v10 + 1) == *(_DWORD *)(a2 + 4672) )
        {
          if ( (unsigned int)v33 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
              v12 = 2758745;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v5, v9, (int)v10);
          if ( (*(_DWORD *)(a2 + 4488) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
            *(_DWORD *)(a2 + 4488) |= 0x400u;
            *(_DWORD *)(a2 + 4484) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
            NtfsSaveQuotaFlags(a1);
          }
          v21 = (int *)(*((_QWORD *)v10 + 3) + 48LL);
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)&v30, (__int64)&v27, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((_QWORD *)a1, v6, v9, (int)&v30);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v19 = ++v4;
        v10 += 8;
        v24 = v10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
      v4 = 0;
      v15 = 0;
      NtfsReleaseVcb(v13, a2);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2758850;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v16;
        break;
      }
      if ( v18 )
      {
        NtOfsFreeReadContext(v18);
        v18 = 0LL;
      }
      v34 = 256;
      v21 = &v34;
      LODWORD(v33) = 68;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
      v15 = 1;
      PoolWithTag = v16;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A1819u);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v14 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v15 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
  }
  NtfsReleaseVcb((__int64)v14, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
