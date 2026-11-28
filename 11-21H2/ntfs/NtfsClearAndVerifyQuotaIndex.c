/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C0248944
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C026DE20 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  unsigned int v8; // r8d
  int Records; // eax
  unsigned int *v10; // rbx
  void *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  PVOID v17; // rcx
  int v18; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  PVOID v20; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-D0h]
  __int128 v22; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-B8h]
  int v24; // [rsp+88h] [rbp-B0h]
  __int128 v25; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-98h]
  _DWORD *v27; // [rsp+A8h] [rbp-90h]
  void *v28; // [rsp+B0h] [rbp-88h]
  __int64 v29; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v32; // [rsp+D8h] [rbp-60h]
  unsigned int *v33; // [rsp+E0h] [rbp-58h]
  __int64 v34; // [rsp+E8h] [rbp-50h]
  __int64 v35; // [rsp+F0h] [rbp-48h]
  __int64 v36; // [rsp+150h] [rbp+18h] BYREF
  int v37; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  v22 = 0uLL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  LODWORD(v27) = 0;
  v29 = 0LL;
  v30 = 0LL;
  v37 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v34 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v35 = v6;
  v20 = 0LL;
  v23 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v28 = PoolWithTag;
  LODWORD(v36) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753021;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v37 = *(_DWORD *)(a2 + 4664);
  LODWORD(v22) = 4;
  *((_QWORD *)&v22 + 1) = &v37;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v20,
              (__int64)&v22,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v36,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v33 = P;
    v21 = 0;
    while ( v4 < (unsigned int)v36 )
    {
      v32 = *((_QWORD *)v10 + 3);
      v11 = (void *)(v32 + 48);
      LODWORD(v22) = RtlLengthSid((PSID)(v32 + 48));
      if ( (int)v22 + 48 <= v10[4] && RtlValidSid(v11) )
      {
        *((_QWORD *)&v22 + 1) = v11;
        if ( (int)NtOfsFindRecord((__int64)a1, v6, (__int64)&v22, (__int64)&v25, (__int64)&v29, 0LL) < 0 )
        {
          v25 = v22;
          LODWORD(v26) = *v10;
          v27 = (_DWORD *)*((_QWORD *)v10 + 1);
          NtOfsAddRecords(a1, v6, v13, (__int64)&v25);
          goto LABEL_18;
        }
        v14 = (_DWORD *)*((_QWORD *)v10 + 1);
        if ( *v14 == *v27 )
          goto LABEL_16;
        if ( *v14 < *v27 )
        {
          v25 = v22;
          LODWORD(v26) = *v10;
          v27 = (_DWORD *)*((_QWORD *)v10 + 1);
          NtOfsUpdateRecord((int)a1, v6, v18, 0LL, 0LL);
LABEL_16:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_18:
          *(_QWORD *)(v32 + 8) = 0LL;
          v10[4] = 48;
          NtOfsUpdateRecord((int)a1, v5, v18, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords(a1, v5, v13, (int)v10);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v5, v12, (int)v10);
      }
LABEL_23:
      v21 = ++v4;
      v10 += 8;
      v33 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    v4 = 0;
    NtfsReleaseVcb(v15, a2);
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v28;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v16 = **(_DWORD **)&P[8 * (unsigned int)(v36 - 1) + 2];
      *(_DWORD *)(a2 + 4664) = v16;
      if ( *(_DWORD *)(a2 + 4492) <= v16 )
        *(_DWORD *)(a2 + 4492) = v16 + 1;
      LODWORD(v36) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v20,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v36,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753232;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  v17 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)v17, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v20 )
    NtOfsFreeReadContext(v20);
}
