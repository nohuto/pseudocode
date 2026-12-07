/*
 * XREFs of RIMWalkDeviceList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RIMLockExclusive
 */

void __fastcall RIMWalkDeviceList(__int64 a1, void (__fastcall *a2)(_QWORD *, __int64))
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD **v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // rax

  v4 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v7 = (_QWORD **)(SGDGetUserSessionState(v5) + 320);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    a2(i - 2, a1);
  }
  v9 = SGDGetUserSessionState(v6);
  *(_QWORD *)(v9 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 240), 0);
  KeLeaveCriticalRegion();
}
