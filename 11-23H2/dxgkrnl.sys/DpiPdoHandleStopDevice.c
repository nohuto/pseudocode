/*
 * XREFs of DpiPdoHandleStopDevice
 * Callers:
 *     DpiPdoDispatchPnp
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 */

__int64 __fastcall DpiPdoHandleStopDevice(PDEVICE_OBJECT a1)
{
  PVOID DeviceExtension; // rbx
  int v3; // eax
  bool v4; // zf

  DeviceExtension = a1->DeviceExtension;
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  *((_DWORD *)DeviceExtension + (*((_DWORD *)DeviceExtension + 69) & 7) + 61) = *((_DWORD *)DeviceExtension + 60);
  v3 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  v4 = *((_BYTE *)DeviceExtension + 484) == 0;
  *((_DWORD *)DeviceExtension + 60) = v3;
  *((_DWORD *)DeviceExtension + 59) = 4;
  if ( !v4 )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  WdLogSingleEntry1(4LL, (__int64)a1);
  return 0LL;
}
