/*
 * XREFs of imp_WdfIoTargetWdmGetTargetDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

_DEVICE_OBJECT *__fastcall imp_WdfIoTargetWdmGetTargetDeviceObject(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIOTARGET__ *IoTarget)
{
  _FX_DRIVER_GLOBALS *v3; // rdi
  _DEVICE_OBJECT *m_TargetDevice; // rbx
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF
  FxIoTarget *pTarget; // [rsp+70h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pTarget = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)IoTarget,
    0x1200u,
    (void **)&pTarget,
    &pFxDriverGlobals);
  v3 = pFxDriverGlobals;
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 5u, 0xEu, 0xAu, (_GUID *)WPP_FxIoTargetAPIKm_cpp_Traceguids, IoTarget);
  }
  m_TargetDevice = pTarget->m_TargetDevice;
  if ( v3->FxVerboseOn )
  {
    WPP_IFR_SF_qq(v3, 5u, 0xEu, 0xBu, (_GUID *)WPP_FxIoTargetAPIKm_cpp_Traceguids, IoTarget, pTarget->m_TargetDevice);
  }
  return m_TargetDevice;
}
