/*
 * XREFs of imp_WdfDeviceAddDependentUsageDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUsageDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfDeviceAddDependentUsageDeviceObject(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _DEVICE_OBJECT *DependentDevice)
{
  unsigned __int8 v4; // r8
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]
  FxDevice *pDevice; // [rsp+30h] [rbp+8h] BYREF

  pDevice = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Device, 0x1002u, (void **)&pDevice);
  if ( !DependentDevice )
  {
    FxVerifierNullBugCheck(pDevice->m_Globals, retaddr);
  }
  return FxPkgPnp::AddUsageDevice(pDevice->m_PkgPnp, DependentDevice, v4);
}
