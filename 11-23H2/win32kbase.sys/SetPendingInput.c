/*
 * XREFs of SetPendingInput
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall SetPendingInput(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = a1;
  v2 = SGDGetUserSessionState(a1);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v2 + 696));
  if ( !*(_DWORD *)(SGDGetUserSessionState(v3) + 2876) )
  {
    *(_DWORD *)(SGDGetUserSessionState(v4) + 2880) = v1;
    *(_DWORD *)(SGDGetUserSessionState(v5) + 2876) = 1;
  }
  v6 = SGDGetUserSessionState(v4);
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v6 + 696));
}
