/*
 * XREFs of ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?PreProcessSendAndForget@FxRequest@@QEAAXXZ
 *     imp_WdfRequestSend
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(
        FxRequest *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        __int64 a3,
        FxVerifierDownlevelOption a4)
{
  __int16 v5; // r8
  __int64 v6; // r10
  __int16 v7; // ax
  const void *_a1; // r10

  if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(FxDriverGlobals, (unsigned int)FxDriverGlobals, 0xBu, a4) )
  {
    v7 = *(_WORD *)(v6 + 10);
    _a1 = (const void *)(v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v7 )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(FxDriverGlobals, 2u, 0x10u, v5 + 39, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(FxDriverGlobals);
  }
}
