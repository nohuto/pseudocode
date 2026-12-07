/*
 * XREFs of RIMOnProcessDestroy
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     RIMLockExclusive
 *     RIMUnregisterCurrentProcessForInput
 */

__int64 __fastcall RIMOnProcessDestroy(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *i; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v4 = (_QWORD *)(SGDGetUserSessionState(v3) + 304);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( i[2] == a1 )
    {
      *((_BYTE *)i - 6) = 1;
    }
  }
  v7 = SGDGetUserSessionState(v5);
  *(_QWORD *)(v7 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 240), 0);
  KeLeaveCriticalRegion();
  return RIMUnregisterCurrentProcessForInput(v9, v8, v10);
}
