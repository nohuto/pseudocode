/*
 * XREFs of rimCheckForExplicitRimConflictInProcess
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 * Callees:
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 */

__int64 __fastcall rimCheckForExplicitRimConflictInProcess(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD **v10; // rdi
  _QWORD *v11; // r11
  __int64 v12; // rax
  __int64 v14; // rax

  v6 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v6 + 240));
  v8 = 0;
  v10 = (_QWORD **)(SGDGetUserSessionState(v7) + 304);
  v11 = *v10;
  while ( v11 != v10 )
  {
    v9 = (__int64)(v11 - 2);
    v11 = (_QWORD *)*v11;
    if ( !*(_BYTE *)(v9 + 81)
      && !*(_BYTE *)(v9 + 80)
      && *(_QWORD *)(v9 + 32) == a1
      && (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v9, a2, a3) )
    {
      v14 = SGDGetUserSessionState(v9);
      *(_QWORD *)(v14 + 248) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 240), 0);
      v8 = 1;
      goto LABEL_9;
    }
  }
  v12 = SGDGetUserSessionState(v9);
  *(_QWORD *)(v12 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 240), 0);
LABEL_9:
  KeLeaveCriticalRegion();
  return v8;
}
