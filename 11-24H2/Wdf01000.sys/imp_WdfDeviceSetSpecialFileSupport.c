/*
 * XREFs of imp_WdfDeviceSetSpecialFileSupport
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?SetSpecialFileSupport@FxPkgPnp@@QEAAXW4_WDF_SPECIAL_FILE_TYPE@@E@Z
 *     WPP_IFR_SF_qd
 */

void __fastcall imp_WdfDeviceSetSpecialFileSupport(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _DEVICE_USAGE_NOTIFICATION_TYPE FileType,
        unsigned __int8 Supported)
{
  unsigned int v7; // edx
  _FX_DRIVER_GLOBALS *v8; // rdi
  unsigned int v9; // edx
  _FX_DRIVER_GLOBALS *v10; // rcx
  int v11; // r8d
  unsigned __int16 v12; // r9
  unsigned int v13; // r8d
  _FX_DRIVER_GLOBALS *v14; // rcx
  int v15; // r8d
  FxDevice *pDevice[3]; // [rsp+40h] [rbp-18h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF

  pDevice[0] = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)pDevice,
    &pFxDriverGlobals);
  if ( FileType < DeviceUsageTypePaging || FileType == DeviceUsageTypePostDisplay || FileType >= 8 )
  {
    WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxDeviceApiKm_cpp_Traceguids, Device, FileType);
    v14 = pFxDriverGlobals;
  }
  else
  {
    v8 = pFxDriverGlobals;
    if ( _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(pFxDriverGlobals, v7, 0x1Du)
      || FileType <= DeviceUsageTypeBoot )
    {
      if ( _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(v10, v9, 0x21u)
        || FileType < DeviceUsageTypeInlineCryptoEngine )
      {
        FxObjectHandleGetPtr(v10, (unsigned __int64)Device, 0x1002u, (void **)pDevice);
        FxPkgPnp::SetSpecialFileSupport(pDevice[0]->m_PkgPnp, FileType, Supported);
        return;
      }
      v12 = v15 - 15;
      v13 = v15 - 15;
    }
    else
    {
      v12 = v11 - 12;
      v13 = v11 - 12 + 1;
    }
    WPP_IFR_SF_qd(v10, 2u, v13, v12, (_GUID *)WPP_FxDeviceApiKm_cpp_Traceguids, Device, FileType);
    v14 = v8;
  }
  FxVerifierDbgBreakPoint(v14);
}
