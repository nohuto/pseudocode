/*
 * XREFs of NtfsDeleteQuotaIndices
 * Callers:
 *     NtfsCleanQuotaFileMetadata
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     TxfPurgeTxfQuotaReferences
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  __int64 v10; // r14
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
  __int64 v22; // [rsp+98h] [rbp-90h]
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
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v14 = PoolWithTag;
  LODWORD(v31) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v32 = 256;
    LODWORD(v18) = 4;
    v19 = &v32;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    v13 = 1;
    for ( i = NtOfsReadRecords(
                (_LIST_ENTRY *)a1,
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
                (_LIST_ENTRY *)a1,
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
      v10 = (__int64)P;
      v22 = (__int64)P;
      v17 = 0;
      while ( v4 < (unsigned int)v31 )
      {
        if ( **(_DWORD **)(v10 + 8) == *(_DWORD *)(a2 + 4688) )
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
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v9, v10);
          if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            *(_DWORD *)(a2 + 4504) |= 0x400u;
            *(_DWORD *)(a2 + 4500) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            NtfsSaveQuotaFlags((_LIST_ENTRY *)a1, a2);
          }
          v19 = (int *)(*(_QWORD *)(v10 + 24) + 48LL);
          if ( (int)NtOfsFindRecord((_LIST_ENTRY *)a1, v6, (__int64)&v18, (__int64)&v28, (__int64)&v25, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((_LIST_ENTRY *)a1, v6, v9, (__int64)&v28);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v17 = ++v4;
        v10 += 32LL;
        v22 = v10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
      v4 = 0;
      v13 = 0;
      NtfsReleaseVcb(a1, a2);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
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
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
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
  {
    CcUnpinData(Bcb);
  }
  if ( v13 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
  }
  NtfsReleaseVcb(a1, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v16 )
  {
    NtOfsFreeReadContext(v16);
  }
}
