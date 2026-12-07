/*
 * XREFs of imp_WdfInterruptGetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     memmove
 *     WPP_IFR_SF_qdd
 */

void __fastcall imp_WdfInterruptGetInfo(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFINTERRUPT__ *Interrupt,
        _WDF_INTERRUPT_INFO *Info)
{
  unsigned int _a2; // eax
  unsigned int v6; // ebx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxInterrupt *pFxInterrupt; // [rsp+60h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pFxInterrupt = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Interrupt,
    0x1027u,
    (void **)&pFxInterrupt,
    &pFxDriverGlobals);
  if ( !Info )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  _a2 = Info->Size;
  v6 = 56;
  if ( Info->Size == 56 || (v6 = 64, _a2 == 64) )
  {
    memmove(Info, &pFxInterrupt->m_InterruptInfo, v6);
    Info->Size = v6;
  }
  else
  {
    WPP_IFR_SF_qdd(pFxDriverGlobals, 2u, 0xCu, 0x19u, (_GUID *)WPP_FxInterruptApi_cpp_Traceguids, Interrupt, _a2, 64);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
  }
}
