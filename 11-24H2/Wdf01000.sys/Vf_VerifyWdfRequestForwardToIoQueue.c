/*
 * XREFs of Vf_VerifyWdfRequestForwardToIoQueue
 * Callers:
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?Vf_VerifyRequestCanBeCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall Vf_VerifyWdfRequestForwardToIoQueue(_FX_DRIVER_GLOBALS *FxDriverGlobals, FxRequest *request)
{
  const void *v2; // r9
  FxRequest *v3; // r10
  _FX_DRIVER_GLOBALS *v5; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // r10

  v2 = 0LL;
  v3 = request;
  if ( request->m_IrpAllocation == 2
    && _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(FxDriverGlobals, (unsigned int)request, 0xBu) )
  {
    if ( v5->FxVerifierOn != (_BYTE)v2 )
    {
      LODWORD(v2) = FxRequest::Vf_VerifyRequestCanBeCompleted(v3, v5);
    }
    return (unsigned int)v2;
  }
  else
  {
    m_ObjectSize = v3->m_ObjectSize;
    _a1 = (const void *)((unsigned __int64)v3 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      _a1 = v2;
    }
    WPP_IFR_SF_qd(FxDriverGlobals, 2u, 0x10u, 0x49u, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, _a1, -1073741808);
    FxVerifierDbgBreakPoint(FxDriverGlobals);
    return 3221225488LL;
  }
}
