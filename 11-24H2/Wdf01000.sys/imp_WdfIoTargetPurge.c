/*
 * XREFs of imp_WdfIoTargetPurge
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 */

void __fastcall imp_WdfIoTargetPurge(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFIOTARGET__ *IoTarget, int Action)
{
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxIoTarget *pTarget; // [rsp+58h] [rbp+20h] BYREF

  pFxDriverGlobals = 0LL;
  pTarget = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)IoTarget,
    0x1200u,
    (void **)&pTarget,
    &pFxDriverGlobals);
  if ( Action && Action <= 2 )
  {
    if ( Action != 1 || (int)FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0) >= 0 )
    {
      pTarget->Purge(pTarget, (_WDF_IO_TARGET_PURGE_IO_ACTION)Action);
    }
  }
  else
  {
    WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids, Action);
  }
}
