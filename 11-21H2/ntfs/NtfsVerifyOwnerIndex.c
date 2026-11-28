/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C024CFBC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r14
  char *PoolWithTag; // r12
  unsigned int v8; // r8d
  int i; // eax
  unsigned int *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rcx
  PVOID v14; // rcx
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v17; // [rsp+60h] [rbp-C8h]
  unsigned int v18; // [rsp+64h] [rbp-C4h]
  unsigned int *v19; // [rsp+68h] [rbp-C0h]
  __int64 v20; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int *v21; // [rsp+78h] [rbp-B0h]
  __int64 v22; // [rsp+80h] [rbp-A8h]
  int v23; // [rsp+88h] [rbp-A0h]
  __int64 v24; // [rsp+90h] [rbp-98h] BYREF
  __int128 v25; // [rsp+98h] [rbp-90h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h]
  char *v27; // [rsp+B0h] [rbp-78h]
  __int64 v28; // [rsp+B8h] [rbp-70h]
  __int64 v29; // [rsp+C0h] [rbp-68h]
  __int128 v30; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-50h]
  __int64 v32; // [rsp+E0h] [rbp-48h]
  __int64 v33; // [rsp+140h] [rbp+18h] BYREF
  PVOID v34; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v18 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v28 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v29 = v6;
  v34 = 0LL;
  v22 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v27 = PoolWithTag;
  LODWORD(v33) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    LODWORD(v20) = 12;
    v21 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v34,
                (__int64)&v20,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v33,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v34,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v33,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v10 = P;
      v19 = P;
      v17 = 0;
      while ( v4 < (unsigned int)v33 )
      {
        LODWORD(v20) = v10[4];
        v21 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord((__int64)a1, v5, (__int64)&v20, (__int64)&v30, (__int64)&v24, 0LL) >= 0 )
        {
          if ( *v10 != (_DWORD)v31 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v32 + 48), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords(a1, v6, v11, (int)v10);
            NtOfsDeleteRecords(a1, v5, v12, (int)&v20);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A16B0u);
            v18 = -1073741210;
            v10 = v19;
            v4 = v17;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v6, v11, (int)v10);
        }
        v17 = ++v4;
        v10 += 8;
        v19 = v10;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
      v4 = 0;
      NtfsReleaseVcb(v13, a2);
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          break;
        v8 = 2758361;
        goto LABEL_4;
      }
      LODWORD(v33) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758224;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v14 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)v14, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    NtOfsFreeReadContext(v34);
  return v18;
}
