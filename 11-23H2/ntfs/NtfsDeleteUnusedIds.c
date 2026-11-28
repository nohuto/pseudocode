/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C02529C0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0254710 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144CEC (NtOfsFreeReadContext.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  char *PoolWithTag; // r15
  char *v7; // rbx
  char v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-C8h]
  __int64 v15; // [rsp+58h] [rbp-90h] BYREF
  int *v16; // [rsp+60h] [rbp-88h]
  PVOID P; // [rsp+68h] [rbp-80h]
  unsigned int v18; // [rsp+70h] [rbp-78h]
  PVOID v19; // [rsp+78h] [rbp-70h] BYREF
  __int64 v20; // [rsp+80h] [rbp-68h]
  __int64 *v21; // [rsp+88h] [rbp-60h]
  char *v22; // [rsp+90h] [rbp-58h]
  char *v23; // [rsp+98h] [rbp-50h]
  __int64 v24; // [rsp+A0h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp-40h]
  int v26; // [rsp+100h] [rbp+18h] BYREF
  __int64 v27; // [rsp+108h] [rbp+20h] BYREF

  v15 = 0LL;
  LODWORD(v16) = 0;
  v26 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v24 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v20 = v5;
  v25 = v5;
  v19 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v27) = 68;
  v7 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  P = v7;
  v26 = *(_DWORD *)(a2 + 4680);
  LODWORD(v15) = 4;
  v16 = &v26;
  v21 = &v15;
  v8 = 1;
  while ( 1 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      break;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
    if ( *(_DWORD *)(a2 + 4512) != *(_QWORD *)(a1 + 200) )
    {
      v9 = *(_DWORD *)(a2 + 4500) & 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4500) = v9;
      *(_DWORD *)(a2 + 4500) = v9 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753521LL);
    }
    if ( (int)NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64)&v19,
                (__int64)v21,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                (unsigned int *)v7,
                0x1000u,
                PoolWithTag) < 0 )
      goto LABEL_18;
    v23 = v7;
    v10 = 0;
    v18 = 0;
    while ( v10 < (unsigned int)v27 )
    {
      v11 = *((_QWORD *)v7 + 3);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), v7 + 4) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          *((_DWORD *)v7 + 4) = 48;
          LODWORD(v15) = 4;
          v16 = &v26;
          NtOfsUpdateRecord(a1, v4, v14, 0LL, 0LL);
        }
        else
        {
          LODWORD(v15) = 4;
          v16 = &v26;
          NtOfsDeleteRecords(a1, v4, v12, (int)v7);
          v16 = (int *)(v11 + 48);
          LODWORD(v15) = RtlLengthSid((PSID)(v11 + 48));
          NtOfsDeleteRecords(a1, v20, v13, (int)&v15);
        }
      }
      v18 = ++v10;
      v7 += 32;
      v23 = v7;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
    v5 = v20;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 176), 0);
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    v7 = (char *)P;
    *(_DWORD *)(a2 + 4680) = **((_DWORD **)P + 4 * (unsigned int)(v27 - 1) + 1);
    v21 = 0LL;
    PoolWithTag = v22;
  }
  NtfsReleaseVcb(a1, a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03DAu);
  v8 = 0;
  v7 = (char *)P;
LABEL_18:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v8 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseVcb(a1, a2);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( v19 )
    NtOfsFreeReadContext(v19);
}
