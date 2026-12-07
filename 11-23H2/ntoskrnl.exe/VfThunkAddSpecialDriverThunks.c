/*
 * XREFs of VfThunkAddSpecialDriverThunks
 * Callers:
 *     MmAddVerifierSpecialThunks
 * Callees:
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     VfDriverLock
 *     ViThunkCreateThunkTable
 *     ViThunkFindNextSpecialTable
 *     ViThunkRecoverPristines
 */

__int64 __fastcall VfThunkAddSpecialDriverThunks(__int64 a1, void *a2, unsigned int a3, __int64 a4)
{
  char *ThunkTable; // rbx
  PVOID *NextSpecialTable; // rdx
  char *Pool2; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  char **v12; // rax
  PVOID *v13; // rdx
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  ThunkTable = ViThunkCreateThunkTable(a2, a3, a4);
  if ( !ThunkTable )
  {
    return 3221225626LL;
  }
  VfDriverLock();
  if ( (*(_DWORD *)(a4 + 104) & 0x2000000) != 0 )
  {
    ViThunkRecoverPristines((__int64)ThunkTable);
  }
  NextSpecialTable = ViThunkFindNextSpecialTable((__int64)&v15, 1u, 0LL);
  if ( !NextSpecialTable )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tVmM');
    NextSpecialTable = (PVOID *)Pool2;
    if ( !Pool2 )
    {
      ViDriversLoadLockOwner = 0LL;
      KeReleaseMutex(&ViDriversLoadLock, 0);
      return 3221225626LL;
    }
    *((_QWORD *)Pool2 + 2) = a1;
    v10 = Pool2 + 24;
    v10[1] = v10;
    *v10 = v10;
    v11 = ViVerifierDriverAddedSpecialThunkListHead;
    if ( *((PVOID **)ViVerifierDriverAddedSpecialThunkListHead + 1) != &ViVerifierDriverAddedSpecialThunkListHead )
    {
LABEL_11:
      __fastfail(3u);
    }
    ++ViVerifierSpecialThunkTables;
    *NextSpecialTable = ViVerifierDriverAddedSpecialThunkListHead;
    NextSpecialTable[1] = &ViVerifierDriverAddedSpecialThunkListHead;
    v11[1] = NextSpecialTable;
    ViVerifierDriverAddedSpecialThunkListHead = NextSpecialTable;
  }
  VfThunksExtended = 1;
  _InterlockedOr(v14, 0);
  v12 = (char **)NextSpecialTable[4];
  v13 = NextSpecialTable + 3;
  ++ViActiveVerifierThunks;
  if ( *v12 != (char *)v13 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)ThunkTable = v13;
  *((_QWORD *)ThunkTable + 1) = v12;
  *v12 = ThunkTable;
  v13[1] = ThunkTable;
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return 0LL;
}
