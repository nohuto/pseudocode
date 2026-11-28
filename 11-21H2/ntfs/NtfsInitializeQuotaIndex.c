/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C01A2278
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C01A1E88 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C01A2ED0 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C0294478 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  char v7; // r15
  __int64 *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // rdx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+50h] [rbp-108h] BYREF
  char v20; // [rsp+54h] [rbp-104h]
  int v21[4]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v22; // [rsp+68h] [rbp-F0h]
  __int128 *v23; // [rsp+70h] [rbp-E8h]
  int v24[2]; // [rsp+78h] [rbp-E0h] BYREF
  const wchar_t *v25; // [rsp+80h] [rbp-D8h]
  __int64 v26[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v28; // [rsp+A8h] [rbp-B0h]
  _QWORD *v29; // [rsp+B0h] [rbp-A8h]
  __int128 v30; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-90h]
  int v32; // [rsp+D0h] [rbp-88h]
  __int128 v33; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-70h]
  __int128 v35; // [rsp+F8h] [rbp-60h]
  __int64 v36; // [rsp+108h] [rbp-50h]
  int v37; // [rsp+110h] [rbp-48h]

  v29 = a1;
  v28 = a3;
  v19 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  LODWORD(v23) = 0;
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  *(_QWORD *)v24 = 393220LL;
  v25 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4608));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4504),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  v6 = (__int64 *)(a3 + 136);
  do
  {
    v7 = 0;
    v20 = 0;
    NtOfsCreateIndex((int)a1, a2, (int)v24, TableContext, 16, (__int64)NtOfsCollateUlong, v17, (__int64)v6);
    v25 = L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex((int)a1, a2, (int)v24, TableContexta, 17, (__int64)NtOfsCollateSid, v18, a3 + 144);
    v6 = (__int64 *)(a3 + 136);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4496) = 1;
    v19 = 1;
    LODWORD(v30) = 4;
    v21[0] = 4;
    *((_QWORD *)&v30 + 1) = &v19;
    *(_QWORD *)&v21[2] = &v19;
    v31 = 0LL;
    Record = NtOfsFindRecord((__int64)a1, *(_QWORD *)(a3 + 136), (__int64)&v30, (__int64)v21, (__int64)v26, 0LL);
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
        v19 = 1;
        v36 = 0LL;
        v37 = 0;
        v33 = 0x100000002uLL;
        *((_QWORD *)&v34 + 1) = -1LL;
        v35 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v34 = MEMORY[0xFFFFF78000000014];
        v21[0] = 4;
        *(_QWORD *)&v21[2] = &v19;
        LODWORD(v22) = 48;
        v23 = &v33;
        NtOfsAddRecords(a1, *v6, v10, (__int64)v21);
        *(_DWORD *)(a3 + 4492) = 256;
        *(_DWORD *)(a3 + 4488) = DWORD1(v33);
        v7 = v20;
      }
LABEL_6:
      v19 = -1;
      v21[0] = 4;
      *(_QWORD *)&v21[2] = &v19;
      if ( (int)NtOfsFindLastRecord((int)a1, *v6, (int)v21, (__int64)v26) < 0 )
      {
        *(_DWORD *)(a3 + 4488) |= 0x400u;
      }
      else
      {
        v11 = **(_DWORD **)&v21[2] + 1;
        v19 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v19 = v11;
        *(_DWORD *)(a3 + 4492) = v11;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4672) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4488) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4680) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4680) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4680) + 2LL) = 104;
        }
        v12 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 176LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4488LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1, v12);
      }
      goto LABEL_30;
    }
    if ( *(_DWORD *)v23 > 2u )
    {
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
    }
    else
    {
      if ( *(_DWORD *)v23 >= 2u )
      {
        *(_DWORD *)(a3 + 4488) = *((_DWORD *)v23 + 1);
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
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction((__int64)a1);
      --*(_DWORD *)(a2 + 20);
      v25 = L"$Q";
      v7 = 1;
    }
LABEL_30:
    if ( *v6 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v6 + 176), 0);
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4488) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4488) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
