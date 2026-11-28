/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C01A420C
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C01A3C24 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E78 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C01A5164 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0253D10 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_DWORD *a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 *v7; // rsi
  __int64 *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v16; // [rsp+38h] [rbp-120h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+50h] [rbp-108h] BYREF
  char v19; // [rsp+54h] [rbp-104h]
  int v20[4]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v21; // [rsp+68h] [rbp-F0h]
  __int128 *v22; // [rsp+70h] [rbp-E8h]
  __int64 v23; // [rsp+78h] [rbp-E0h]
  const wchar_t *v24; // [rsp+80h] [rbp-D8h]
  __int64 v25[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _DWORD *v28; // [rsp+B0h] [rbp-A8h]
  __int128 v29; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-90h]
  int v31; // [rsp+D0h] [rbp-88h]
  __int128 v32; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v33; // [rsp+E8h] [rbp-70h]
  __int128 v34; // [rsp+F8h] [rbp-60h]
  __int64 v35; // [rsp+108h] [rbp-50h]
  int v36; // [rsp+110h] [rbp-48h]

  v28 = a1;
  v27 = a3;
  v18 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  LODWORD(v22) = 0;
  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v23 = 393220LL;
  v24 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4624));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4520),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  do
  {
    v6 = 0;
    v19 = 0;
    v7 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex((int)a1, TableContext, 16, (__int64)NtOfsCollateUlong, v16, a3 + 136);
    v24 = L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex((int)a1, TableContexta, 17, (__int64)NtOfsCollateSid, v17, a3 + 144);
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4512) = 1;
    v18 = 1;
    LODWORD(v29) = 4;
    v20[0] = 4;
    *((_QWORD *)&v29 + 1) = &v18;
    *(_QWORD *)&v20[2] = &v18;
    v30 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v29, (__int64)v20, (__int64)v25, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A0B32u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755378LL);
        }
        v18 = 1;
        v35 = 0LL;
        v36 = 0;
        v32 = 0x100000002uLL;
        *((_QWORD *)&v33 + 1) = -1LL;
        v34 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v33 = MEMORY[0xFFFFF78000000014];
        v20[0] = 4;
        *(_QWORD *)&v20[2] = &v18;
        LODWORD(v21) = 48;
        v22 = &v32;
        NtOfsAddRecords(a1, *v7, v10, (__int64)v20);
        *(_DWORD *)(a3 + 4508) = 256;
        *(_DWORD *)(a3 + 4504) = DWORD1(v32);
        v6 = v19;
      }
LABEL_6:
      v18 = -1;
      v20[0] = 4;
      *(_QWORD *)&v20[2] = &v18;
      if ( (int)NtOfsFindLastRecord((int)a1, *v7, (int)v20, (__int64)v25) < 0 )
      {
        *(_DWORD *)(a3 + 4504) |= 0x400u;
      }
      else
      {
        v11 = **(_DWORD **)&v20[2] + 1;
        v18 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v18 = v11;
        *(_DWORD *)(a3 + 4508) = v11;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4688) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4504) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4696) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4696) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4696) + 2LL) = 104;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 176LL) + 96LL) + 4504LL) & 0x10) != 0 )
          NtfsFixupQuota((_DWORD)a1);
      }
      goto LABEL_30;
    }
    if ( *(_DWORD *)v22 > 2u )
    {
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v7, 0LL, 1, 0, 0, 0LL);
      *v7 = 0LL;
    }
    else
    {
      if ( *(_DWORD *)v22 >= 2u )
      {
        *(_DWORD *)(a3 + 4504) = *((_DWORD *)v22 + 1);
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        goto LABEL_6;
      }
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex(a1, a2, *v7);
      NtfsDecrementCloseCounts((int)a1, *v7, 0LL, 1, 0, 0, 0LL);
      *v7 = 0LL;
      NtOfsDeleteIndex(a1, a2, *v8);
      NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction((__int64)a1);
      --*(_DWORD *)(a2 + 20);
      v24 = L"$Q";
      v6 = 1;
    }
LABEL_30:
    if ( *v7 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v7 + 176), 0);
  }
  while ( v6 );
  result = (*(_DWORD *)(a3 + 4504) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4504) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
