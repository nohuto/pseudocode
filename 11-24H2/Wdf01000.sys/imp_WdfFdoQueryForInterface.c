/*
 * XREFs of imp_WdfFdoQueryForInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?QueryForInterface@FxDeviceBase@@QEAAJPEBU_GUID@@PEAU_INTERFACE@@GGPEAXPEAU_DEVICE_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfFdoQueryForInterface(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Fdo,
        const _GUID *InterfaceType,
        _INTERFACE *Interface,
        unsigned __int16 Size,
        unsigned __int16 Version,
        _NAMED_PIPE_CREATE_PARAMETERS *InterfaceSpecificData)
{
  __int64 result; // rax
  FxDeviceBase *pDeviceBase; // [rsp+40h] [rbp-20h] BYREF
  FxQueryInterfaceParams params; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR retaddr; // [rsp+78h] [rbp+18h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+80h] [rbp+20h] BYREF
  FxDevice *pDevice; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)&params.Type = 4098LL;
  pFxDriverGlobals = 0LL;
  params.Object = (void **)&pDevice;
  pDeviceBase = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Fdo,
    0x1030u,
    (void **)&pDeviceBase,
    &pFxDriverGlobals);
  pDevice = 0LL;
  if ( !InterfaceType )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( !Interface )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( pDeviceBase->QueryInterface(pDeviceBase, &params) >= 0
      && (pDevice->m_Legacy || pDevice->m_PkgPnp->m_Type != 4353) )
    {
      WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxDeviceFdoApi_cpp_Traceguids, Fdo, -1073741811);
      return 3221225485LL;
    }
    else
    {
      return FxDeviceBase::QueryForInterface(
               pDeviceBase,
               InterfaceType,
               Interface,
               Size,
               Version,
               InterfaceSpecificData,
               0LL);
    }
  }
  return result;
}
