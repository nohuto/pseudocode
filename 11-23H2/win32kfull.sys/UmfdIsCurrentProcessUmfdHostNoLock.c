/*
 * XREFs of UmfdIsCurrentProcessUmfdHostNoLock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UmfdIsCurrentProcessUmfdHostNoLock(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  return *(_QWORD *)(v1 + 23496) == PsGetCurrentProcess(v3, v2);
}
