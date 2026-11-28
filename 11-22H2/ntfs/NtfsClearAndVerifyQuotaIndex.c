/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0254910 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C027B7B0 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  unsigned int v8; // r8d
  int Records; // eax
  unsigned int *v10; // rdi
  void *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  PVOID v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  __int128 v20; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-B8h]
  int v22; // [rsp+88h] [rbp-B0h]
  __int128 v23; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-98h]
  unsigned int *v25; // [rsp+A8h] [rbp-90h]
  void *v26; // [rsp+B0h] [rbp-88h]
  __int64 v27; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v30; // [rsp+D8h] [rbp-60h]
  unsigned int *v31; // [rsp+E0h] [rbp-58h]
  __int64 v32; // [rsp+E8h] [rbp-50h]
  __int64 v33; // [rsp+F0h] [rbp-48h]
  __int64 v34; // [rsp+150h] [rbp+18h] BYREF
  int v35; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0uLL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v27 = 0LL;
  v28 = 0LL;
  v35 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v32 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v33 = v6;
  v18 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v26 = PoolWithTag;
  LODWORD(v34) = 68;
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
  v35 = *(_DWORD *)(a2 + 4680);
  LODWORD(v20) = 4;
  *((_QWORD *)&v20 + 1) = &v35;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64)&v18,
              (__int64)&v20,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v34,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v31 = P;
    v19 = 0;
    while ( v4 < (unsigned int)v34 )
    {
      v30 = *((_QWORD *)v10 + 3);
      v11 = (void *)(v30 + 48);
      LODWORD(v20) = RtlLengthSid((PSID)(v30 + 48));
      if ( (int)v20 + 48 <= v10[4] && RtlValidSid(v11) )
      {
        *((_QWORD *)&v20 + 1) = v11;
        if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)&v23, (__int64)&v27, 0LL) < 0 )
        {
          v23 = v20;
          LODWORD(v24) = *v10;
          v25 = (unsigned int *)*((_QWORD *)v10 + 1);
          NtOfsAddRecords(a1, v6, v13, (__int64)&v23);
          goto LABEL_18;
        }
        v14 = **((_DWORD **)v10 + 1);
        if ( v14 == *v25 )
          goto LABEL_16;
        if ( v14 < *v25 )
        {
          v23 = v20;
          LODWORD(v24) = *v10;
          v25 = (unsigned int *)*((_QWORD *)v10 + 1);
          NtOfsUpdateRecord((int)a1, v6, v16, 0LL, 0LL);
LABEL_16:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_18:
          *(_QWORD *)(v30 + 8) = 0LL;
          v10[4] = 48;
          NtOfsUpdateRecord((int)a1, v5, v16, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords((__int64)a1, v5, v13, (int)v10);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((__int64)a1, v5, v12, (int)v10);
      }
LABEL_23:
      v19 = ++v4;
      v10 += 8;
      v31 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    v4 = 0;
    NtfsReleaseVcb((__int64)a1, a2);
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v26;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = **(_DWORD **)&P[8 * (unsigned int)(v34 - 1) + 2];
      *(_DWORD *)(a2 + 4680) = v15;
      if ( *(_DWORD *)(a2 + 4508) <= v15 )
        *(_DWORD *)(a2 + 4508) = v15 + 1;
      LODWORD(v34) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64)&v18,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v34,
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
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
