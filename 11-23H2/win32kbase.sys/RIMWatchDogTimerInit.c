/*
 * XREFs of RIMWatchDogTimerInit
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall RIMWatchDogTimerInit(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 272));
  v4 = SGDGetUserSessionState(v3);
  if ( a1 )
  {
    *(_QWORD *)(v4 + 360) = a1;
  }
  else
  {
    *(_QWORD *)(v4 + 360) = 0LL;
    *(_BYTE *)(SGDGetUserSessionState(v5) + 354) = 0;
  }
  v6 = SGDGetUserSessionState(v5);
  *(_QWORD *)(v6 + 280) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 272), 0);
  KeLeaveCriticalRegion();
}
