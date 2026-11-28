/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C02560AC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0254910 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r14
  char *PoolWithTag; // r12
  unsigned int v8; // r8d
  int i; // eax
  unsigned int *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v15; // [rsp+60h] [rbp-C8h]
  unsigned int v16; // [rsp+64h] [rbp-C4h]
  unsigned int *v17; // [rsp+68h] [rbp-C0h]
  __int64 v18; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int *v19; // [rsp+78h] [rbp-B0h]
  __int64 v20; // [rsp+80h] [rbp-A8h]
  int v21; // [rsp+88h] [rbp-A0h]
  __int64 v22; // [rsp+90h] [rbp-98h] BYREF
  __int128 v23; // [rsp+98h] [rbp-90h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h]
  char *v25; // [rsp+B0h] [rbp-78h]
  __int64 v26; // [rsp+B8h] [rbp-70h]
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-50h]
  __int64 v30; // [rsp+E0h] [rbp-48h]
  __int64 v31; // [rsp+140h] [rbp+18h] BYREF
  PVOID v32; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0;
  v28 = 0LL;
  v29 = 0LL;
  LODWORD(v30) = 0;
  v22 = 0LL;
  v23 = 0LL;
  v16 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v26 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v27 = v6;
  v32 = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v25 = PoolWithTag;
  LODWORD(v31) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    LODWORD(v18) = 12;
    v19 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v32,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v32,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v10 = P;
      v17 = P;
      v15 = 0;
      while ( v4 < (unsigned int)v31 )
      {
        LODWORD(v18) = v10[4];
        v19 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v18, (__int64)&v28, (__int64)&v22, 0LL) >= 0 )
        {
          if ( *v10 != (_DWORD)v29 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v30 + 48), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
            NtOfsDeleteRecords((__int64)a1, v5, v12, (int)&v18);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A16B0u);
            v16 = -1073741210;
            v10 = v17;
            v4 = v15;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
        }
        v15 = ++v4;
        v10 += 8;
        v17 = v10;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
      v4 = 0;
      NtfsReleaseVcb((__int64)a1, a2);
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
      LODWORD(v31) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758224;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v32 )
    NtOfsFreeReadContext(v32);
  return v16;
}
