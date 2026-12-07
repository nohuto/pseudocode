/*
 * XREFs of DxgkMiracastEnforceInactiveMonitorPolicy
 * Callers:
 *     DxgkCompleteTopologyTransition
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 */

void __fastcall DxgkMiracastEnforceInactiveMonitorPolicy(_DWORD *a1)
{
  int *v1; // rbp
  __int64 i; // rbx
  int *v4; // rdi
  __int64 v5; // rcx

  v1 = 0LL;
  AcquireMiniportListMutex();
  for ( i = qword_1C01408A0; (__int64 *)i != &qword_1C01408A0; i = *(_QWORD *)i )
  {
    v1 = (int *)i;
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(i + 32);
    *(_QWORD *)(i + 88) = KeGetCurrentThread();
    if ( (unsigned int)(*(_DWORD *)(i + 408) - 1) <= 1 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(i + 432) + 64LL);
      if ( *(_DWORD *)(v5 + 2672) == *a1 && *(_DWORD *)(v5 + 2676) == a1[1] )
      {
        *(_BYTE *)(i + 589) = 1;
      }
      else if ( *(_BYTE *)(i + 589) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 24));
        _InterlockedXor((volatile signed __int32 *)(i + 28), (unsigned int)DxgkMiracastEnforceInactiveMonitorPolicy);
        *(_QWORD *)(i + 88) = 0LL;
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(i + 32);
        break;
      }
    }
    *(_QWORD *)(i + 88) = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(i + 32);
  }
  v4 = 0LL;
  if ( (__int64 *)i != &qword_1C01408A0 )
  {
    v4 = v1;
  }
  _InterlockedExchange64(&qword_1C01404D8, 0LL);
  KeReleaseMutex(Mutex, 0);
  if ( v4 )
  {
    DpiMiracastStopMiracastSessionSync(v4, 0, 0LL, 0LL, 0x86u, 0);
    DpiMiracastReleaseMiracastDeviceContext(v4, (unsigned int)DxgkMiracastEnforceInactiveMonitorPolicy);
  }
}
