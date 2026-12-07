/*
 * XREFs of FxValiateCx
 * Callers:
 *     imp_WdfCxDeviceInitAllocate
 *     imp_WdfCxDeviceInitAllocateContext
 *     imp_WdfCxDeviceInitAssignWdmIrpPreprocessCallback
 *     imp_WdfCxDeviceInitGetTypedContextWorker
 *     imp_WdfCxDeviceInitSetFileObjectConfig
 *     imp_WdfCxDeviceInitSetIoInCallerContextCallback
 *     imp_WdfCxDeviceInitSetPnpPowerEventCallbacks
 *     imp_WdfCxDeviceInitSetPowerPolicyEventCallbacks
 *     imp_WdfCxDeviceInitSetRequestAttributes
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxValiateCx(_FX_DRIVER_GLOBALS *FxDriverGlobals, _FX_DRIVER_GLOBALS *CxDriverGlobals)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( FxDriverGlobals == CxDriverGlobals )
  {
    v2 = -1073741808;
    WPP_IFR_SF_qd(
      FxDriverGlobals,
      2u,
      0x12u,
      0xAu,
      (_GUID *)WPP_FxCxDeviceInitApi_cpp_Traceguids,
      CxDriverGlobals->Public.Driver,
      -1073741808);
    FxVerifierDbgBreakPoint(FxDriverGlobals);
  }
  return v2;
}
