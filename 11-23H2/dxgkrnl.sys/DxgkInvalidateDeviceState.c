/*
 * XREFs of DxgkInvalidateDeviceState
 * Callers:
 *     ?DxgkpEscapeStopAdapters@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?InvalidateAdapterWorkItem@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAU_DEVICE_OBJECT@@PEAX@Z
 *     ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 *     _lambda_cbfcde231c2a8d1b9d404329183532d4_::operator()
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 */

void __fastcall DxgkInvalidateDeviceState(PDEVICE_OBJECT a1)
{
  PVOID DeviceExtension; // rbx
  int v2; // ecx
  _DEVICE_OBJECT *v3; // rcx

  DeviceExtension = a1->DeviceExtension;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, DeviceExtension, File, 1u, 0x20u) >= 0 )
  {
    KeEnterCriticalRegion();
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    v2 = *((_DWORD *)DeviceExtension + 59);
    if ( v2 == 2 || *((_DWORD *)DeviceExtension + 60) == 2 && ((v2 - 3) & 0xFFFFFFFC) == 0 && v2 != 4 )
    {
      v3 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
      *((_BYTE *)DeviceExtension + 232) = 1;
      IoInvalidateDeviceState(v3);
    }
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, DeviceExtension, 0x20u);
  }
}
