/*
 * XREFs of DpiKsrStopAdapter
 * Callers:
 *     DpiFdoHandleSystemPower
 *     DxgkStopAdapters
 * Callees:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 *     memset
 */

__int64 __fastcall DpiKsrStopAdapter(struct _DEVICE_OBJECT *a1, PIRP Irp)
{
  PVOID DeviceExtension; // rbx
  unsigned int v3; // edi
  __int64 v6; // rdx
  _QWORD v8[10]; // [rsp+20h] [rbp-78h] BYREF

  DeviceExtension = a1->DeviceExtension;
  v3 = 0;
  if ( *((_BYTE *)DeviceExtension + 1159)
    || *((_BYTE *)DeviceExtension + 2692)
    || *((_BYTE *)DeviceExtension + 2694)
    || *((_BYTE *)DeviceExtension + 2695)
    || *((_BYTE *)DeviceExtension + 1154)
    || *((_BYTE *)DeviceExtension + 1155) )
  {
    return 3221225659LL;
  }
  memset(v8, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v8[1]);
  v8[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v8[3]) = 5;
  LOBYTE(v8[6]) = -1;
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( *((_DWORD *)DeviceExtension + 126) )
  {
    DpiLdaStopAllAdaptersInChain(a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v8);
  }
  else
  {
    DpiFdoStopAdapter(a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v8);
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    SysMmDestroyAdapter(*((struct SYSMM_ADAPTER **)DeviceExtension + 711), v6);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  if ( Irp )
  {
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
  }
  return v3;
}
