/*
 * XREFs of DpiFdoStopMiracastSession
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSystemPower
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastAddRefMiracastDeviceContext
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 */

void __fastcall DpiFdoStopMiracastSession(__int64 a1, char a2, LARGE_INTEGER *a3, unsigned int a4)
{
  __int64 v4; // rbx
  int *v5; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( v4 && *(_DWORD *)(v4 + 16) == 1953656900 )
  {
    if ( *(_DWORD *)(v4 + 20) == 3 )
    {
      v10 = *(_QWORD *)(v4 + 2728);
      if ( !v10 )
      {
        return;
      }
      v4 = *(_QWORD *)(v10 + 64);
    }
    else if ( *(_DWORD *)(v4 + 20) != 2 )
    {
      return;
    }
    AcquireMiniportListMutex();
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v4);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 168), 1u);
    v9 = *(_QWORD *)(v4 + 3248);
    if ( v9 && *(_DWORD *)(v4 + 4000) != 1 && *(_DWORD *)(v4 + 284) == 1 )
    {
      DpiMiracastAddRefMiracastDeviceContext(v9, (unsigned int)&DpiFdoStopMiracastSession);
      v5 = *(int **)(v4 + 3248);
    }
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
    KeLeaveCriticalRegion();
    _InterlockedExchange64(&qword_1C01404D8, 0LL);
    KeReleaseMutex(Mutex, 0);
    if ( v5 )
    {
      DpiMiracastStopMiracastSessionSync(v5, a2, a3, 0LL, a4, 0);
      DpiMiracastReleaseMiracastDeviceContext(v5, (unsigned int)&DpiFdoStopMiracastSession);
    }
  }
}
