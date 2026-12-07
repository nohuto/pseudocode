/*
 * XREFs of RaidUnitCreateDumpInfo
 * Callers:
 *     RaUnitStorageGetDumpInfoIoctl
 * Callees:
 *     RaidAllocatePool
 *     RaidUnitCreateDumpData
 *     RaidUnitFreeDumpInfo
 */

__int64 __fastcall RaidUnitCreateDumpInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *v3; // r9
  _QWORD *Pool; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v9; // rax
  PVOID v10; // rcx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  PVOID v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v3 = *(void **)(a1 + 8);
  P = 0LL;
  LODWORD(v13) = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x48uLL, 0x44436152u, v3);
  v14 = Pool;
  v7 = Pool;
  if ( Pool )
  {
    v9 = Pool + 1;
    v9[1] = v9;
    *v9 = v9;
    *(_DWORD *)v7 = 72;
    *(_OWORD *)(v7 + 3) = *(_OWORD *)(a1 + 2024);
    v8 = RaidUnitCreateDumpData(a1, &P, &v13);
    if ( v8 < 0 )
    {
      v10 = P;
    }
    else
    {
      *((_DWORD *)v7 + 11) = v13;
      v7[6] = P;
      v10 = 0LL;
      *a3 = v7;
      v7 = 0LL;
      v14 = 0LL;
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'DCaR');
    }
    if ( v7 )
    {
      RaidUnitFreeDumpInfo(&v14);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
