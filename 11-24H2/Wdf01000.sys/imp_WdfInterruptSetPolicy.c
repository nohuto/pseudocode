/*
 * XREFs of imp_WdfInterruptSetPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?SetPolicy@FxInterrupt@@QEAAXW4_WDF_INTERRUPT_POLICY@@W4_WDF_INTERRUPT_PRIORITY@@PEAU_GROUP_AFFINITY@@@Z
 *     WPP_IFR_SF_D
 */

void __fastcall imp_WdfInterruptSetPolicy(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFINTERRUPT__ *Interrupt,
        unsigned int Policy,
        unsigned __int32 Priority,
        unsigned __int64 TargetProcessorSet)
{
  FxInterrupt *pFxInterrupt; // [rsp+30h] [rbp-28h] BYREF
  _GROUP_AFFINITY processorSet; // [rsp+38h] [rbp-20h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF

  pFxDriverGlobals = 0LL;
  pFxInterrupt = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Interrupt,
    0x1027u,
    (void **)&pFxInterrupt,
    &pFxDriverGlobals);
  if ( Policy > 5 )
  {
    WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0xCu, 0x1Au, (_GUID *)WPP_FxInterruptApi_cpp_Traceguids, Policy);
  }
  else
  {
    if ( Priority - 1 <= 2 )
    {
      *(_QWORD *)&processorSet.Group = 0LL;
      processorSet.Mask = TargetProcessorSet;
      FxInterrupt::SetPolicy(
        pFxInterrupt,
        (_WDF_INTERRUPT_POLICY)Policy,
        (_WDF_INTERRUPT_PRIORITY)Priority,
        &processorSet);
      return;
    }
    WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0xCu, 0x1Bu, (_GUID *)WPP_FxInterruptApi_cpp_Traceguids, Priority);
  }
  FxVerifierDbgBreakPoint(pFxDriverGlobals);
}
