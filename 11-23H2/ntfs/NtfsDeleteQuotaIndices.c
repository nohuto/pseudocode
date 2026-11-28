/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C02523D4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059DA4 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144CEC (NtOfsFreeReadContext.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsSaveQuotaFlags @ 0x1C02550A4 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C027B5B0 (TxfPurgeTxfQuotaReferences.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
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
  char v13; // [rsp+50h] [rbp-D8h]
  char *v14; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  PVOID v16; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-B8h]
  __int64 v18; // [rsp+78h] [rbp-B0h] BYREF
  int *v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-A0h]
  int v21; // [rsp+90h] [rbp-98h]
  unsigned int *v22; // [rsp+98h] [rbp-90h]
  __int64 v23; // [rsp+A0h] [rbp-88h]
  __int64 v24; // [rsp+A8h] [rbp-80h]
  __int64 v25; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v26; // [rsp+B8h] [rbp-70h]
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  __int128 v28; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-48h]
  int v30; // [rsp+E8h] [rbp-40h]
  __int64 v31; // [rsp+140h] [rbp+18h] BYREF
  int v32; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v32 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v23 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v24 = v6;
  v16 = 0LL;
  v13 = 0;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  LODWORD(v31) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v32 = 256;
    LODWORD(v18) = 4;
    v19 = &v32;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    v13 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v5,
                (__int64)&v16,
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
                v5,
                (__int64)&v16,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                P,
                0x1000u,
                v14) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = P;
      v22 = P;
      v17 = 0;
      while ( v4 < (unsigned int)v31 )
      {
        if ( **((_DWORD **)v10 + 1) == *(_DWORD *)(a2 + 4688) )
        {
          if ( (unsigned int)v31 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
              v12 = 2758782;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((__int64)a1, v5, v9, (int)v10);
          if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            *(_DWORD *)(a2 + 4504) |= 0x400u;
            *(_DWORD *)(a2 + 4500) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            NtfsSaveQuotaFlags((int)a1);
          }
          v19 = (int *)(*((_QWORD *)v10 + 3) + 48LL);
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v18, (__int64)&v28, (__int64)&v25, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((__int64)a1, v6, v9, (int)&v28);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v17 = ++v4;
        v10 += 8;
        v22 = v10;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
      v4 = 0;
      v13 = 0;
      NtfsReleaseVcb((__int64)a1, a2);
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2758887;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v14;
        break;
      }
      if ( v16 )
      {
        NtOfsFreeReadContext(v16);
        v16 = 0LL;
      }
      v32 = 256;
      v19 = &v32;
      LODWORD(v31) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v13 = 1;
      PoolWithTag = v14;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A183Eu);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v13 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  }
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v16 )
    NtOfsFreeReadContext(v16);
}
