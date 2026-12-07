/*
 * XREFs of rimDestroyDeadzone
 * Callers:
 *     RIMInitializeDeadzone
 *     RIMReleasePointerDeviceInfo
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     RIMLockExclusive
 */

void __fastcall rimDestroyDeadzone(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  char *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  v1 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v1 + 224));
  if ( *(_QWORD *)(SGDGetUserSessionState(v2) + 448) )
  {
    v4 = SGDGetUserSessionState(v3);
    RIMDeadzone::Release(*(DeadzonePalmTelemetry ***)(v4 + 448));
    v3 = *(_QWORD *)(SGDGetUserSessionState(v5) + 448);
    if ( !*(_DWORD *)(v3 + 4) )
    {
      v6 = *(char **)(SGDGetUserSessionState(v3) + 448);
      if ( v6 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
      }
      *(_QWORD *)(SGDGetUserSessionState(v7) + 448) = 0LL;
    }
  }
  v8 = SGDGetUserSessionState(v3);
  *(_QWORD *)(v8 + 232) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 224), 0);
  KeLeaveCriticalRegion();
}
