/*
 * XREFs of ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 * Callers:
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?ClearInputPanelRects@DelayZoneTelemetry@@QEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Uninitialize@CInpLockGuard@@QEAAXXZ
 *     HMAssignmentUnlockWorker
 */

void __fastcall DelayZonePalmRejection::Uninitialize(__int64 a1)
{
  char **v1; // rbx
  __int64 *v2; // rcx
  DelayZoneTelemetry *v3; // rcx
  char *v4; // rdx
  char **v5; // rdi
  char *v6; // rsi
  char *v7; // rax
  char *v8; // rdx
  char **v9; // rcx

  v1 = (char **)(SGDGetUserSessionState(a1) + 17344);
  if ( *v1 )
  {
    v2 = (__int64 *)(*v1 + 24);
    if ( *v2 )
    {
      HMAssignmentUnlockWorker(v2);
    }
    CInpLockGuard::Uninitialize((PVOID *)*v1 + 14);
    v3 = (DelayZoneTelemetry *)*((_QWORD *)*v1 + 16);
    if ( v3 )
    {
      DelayZoneTelemetry::ClearInputPanelRects(v3);
      v4 = (char *)*((_QWORD *)*v1 + 16);
      if ( v4 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
      }
      *((_QWORD *)*v1 + 16) = 0LL;
    }
    v5 = (char **)(*v1 + 72);
    v6 = *v5;
    while ( v6 != (char *)v5 )
    {
      v7 = *(char **)v6;
      v8 = v6;
      v6 = v7;
      v9 = (char **)*((_QWORD *)v8 + 1);
      if ( *((char **)v7 + 1) != v8 || *v9 != v8 )
      {
        __fastfail(3u);
      }
      *v9 = v7;
      *((_QWORD *)v7 + 1) = v9;
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v8);
    }
    if ( *v1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v1);
    }
    *v1 = 0LL;
  }
}
