/*
 * XREFs of VfThunkAddDriverThunks
 * Callers:
 *     MmAddVerifierThunks
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     ViThunkCreateThunkTable
 */

__int64 __fastcall VfThunkAddDriverThunks(void *a1, unsigned int a2, __int64 a3)
{
  char *ThunkTable; // rbx
  char **v5; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (VfRuleClasses & 0x800000000LL) != 0 && (VfRuleClasses & 0x400000) != 0 )
  {
    return 3221225659LL;
  }
  ThunkTable = ViThunkCreateThunkTable(a1, a2, a3);
  if ( !ThunkTable )
  {
    return 3221225626LL;
  }
  VfDriverLock();
  VfThunksExtended = 1;
  _InterlockedOr(v6, 0);
  v5 = (char **)*((_QWORD *)&ViVerifierDriverAddedThunkListHead + 1);
  ++ViActiveVerifierThunks;
  if ( **((__int128 ***)&ViVerifierDriverAddedThunkListHead + 1) != &ViVerifierDriverAddedThunkListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)ThunkTable = &ViVerifierDriverAddedThunkListHead;
  *((_QWORD *)ThunkTable + 1) = v5;
  *v5 = ThunkTable;
  *((_QWORD *)&ViVerifierDriverAddedThunkListHead + 1) = ThunkTable;
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return 0LL;
}
