/*
 * XREFs of RIMSetDeadzoneRotation
 * Callers:
 *     NtRIMSetDeadzoneRotation
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall RIMSetDeadzoneRotation(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax

  v1 = a1;
  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 224));
  *(_DWORD *)(SGDGetUserSessionState(v3) + 464) = v1;
  v5 = SGDGetUserSessionState(v4);
  *(_QWORD *)(v5 + 232) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 224), 0);
  KeLeaveCriticalRegion();
}
