/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C0249704
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  char *PoolWithTag; // r15
  char *v7; // rdi
  char v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+58h] [rbp-90h] BYREF
  int *v18; // [rsp+60h] [rbp-88h]
  PVOID P; // [rsp+68h] [rbp-80h]
  unsigned int v20; // [rsp+70h] [rbp-78h]
  PVOID v21; // [rsp+78h] [rbp-70h] BYREF
  __int64 v22; // [rsp+80h] [rbp-68h]
  __int64 *v23; // [rsp+88h] [rbp-60h]
  char *v24; // [rsp+90h] [rbp-58h]
  char *v25; // [rsp+98h] [rbp-50h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+A8h] [rbp-40h]
  int v28; // [rsp+100h] [rbp+18h] BYREF
  __int64 v29; // [rsp+108h] [rbp+20h] BYREF

  v17 = 0LL;
  LODWORD(v18) = 0;
  v28 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v26 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v22 = v5;
  v27 = v5;
  v21 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v24 = PoolWithTag;
  LODWORD(v29) = 68;
  v7 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  P = v7;
  v28 = *(_DWORD *)(a2 + 4664);
  LODWORD(v17) = 4;
  v18 = &v28;
  v23 = &v17;
  v8 = 1;
  while ( 1 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      break;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
    if ( *(_DWORD *)(a2 + 4496) != *(_QWORD *)(a1 + 200) )
    {
      *(_DWORD *)(a2 + 4484) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4484) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753521LL);
    }
    if ( (int)NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64 *)&v21,
                (__int64)v23,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                (unsigned int *)v7,
                0x1000u,
                PoolWithTag) < 0 )
      goto LABEL_18;
    v25 = v7;
    v10 = 0;
    v20 = 0;
    while ( v10 < (unsigned int)v29 )
    {
      v11 = *((_QWORD *)v7 + 3);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4504), v7 + 4) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          *((_DWORD *)v7 + 4) = 48;
          LODWORD(v17) = 4;
          v18 = &v28;
          NtOfsUpdateRecord(a1, v4, v16, 0LL, 0LL);
        }
        else
        {
          LODWORD(v17) = 4;
          v18 = &v28;
          NtOfsDeleteRecords((_QWORD *)a1, v4, v12, (int)v7);
          v18 = (int *)(v11 + 48);
          LODWORD(v17) = RtlLengthSid((PSID)(v11 + 48));
          NtOfsDeleteRecords((_QWORD *)a1, v22, v13, (int)&v17);
        }
      }
      v20 = ++v10;
      v7 += 32;
      v25 = v7;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
    v5 = v22;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
    NtfsReleaseVcb(v14, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    v7 = (char *)P;
    *(_DWORD *)(a2 + 4664) = **((_DWORD **)P + 4 * (unsigned int)(v29 - 1) + 1);
    v23 = 0LL;
    PoolWithTag = v24;
  }
  NtfsReleaseVcb(v9, a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03DAu);
  v8 = 0;
  v7 = (char *)P;
LABEL_18:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v8 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseVcb(v15, a2);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( v21 )
    NtOfsFreeReadContext(v21);
}
