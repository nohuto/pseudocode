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

void __fastcall DpiFdoStopMiracastSession(struct _DEVICE_OBJECT *a1, char a2, LARGE_INTEGER *a3, unsigned int a4)
{
  PVOID DeviceExtension; // rbx
  int *v5; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx

  DeviceExtension = a1->DeviceExtension;
  v5 = 0LL;
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 )
  {
    if ( *((_DWORD *)DeviceExtension + 5) == 3 )
    {
      v10 = *((_QWORD *)DeviceExtension + 341);
      if ( !v10 )
      {
        return;
      }
      DeviceExtension = *(PVOID *)(v10 + 64);
    }
    else if ( *((_DWORD *)DeviceExtension + 5) != 2 )
    {
      return;
    }
    AcquireMiniportListMutex();
    KeEnterCriticalRegion();
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    v9 = *((_QWORD *)DeviceExtension + 406);
    if ( v9 && *((_DWORD *)DeviceExtension + 1000) != 1 && *((_DWORD *)DeviceExtension + 71) == 1 )
    {
      DpiMiracastAddRefMiracastDeviceContext(v9, (unsigned int)DpiFdoStopMiracastSession);
      v5 = (int *)*((_QWORD *)DeviceExtension + 406);
    }
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    _InterlockedExchange64(&qword_1C01404D8, 0LL);
    KeReleaseMutex(Mutex, 0);
    if ( v5 )
    {
      DpiMiracastStopMiracastSessionSync(v5, a2, a3, 0LL, a4, 0);
      DpiMiracastReleaseMiracastDeviceContext(v5, (unsigned int)DpiFdoStopMiracastSession);
    }
  }
}
