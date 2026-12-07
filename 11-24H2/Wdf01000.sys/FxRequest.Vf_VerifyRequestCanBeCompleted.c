/*
 * XREFs of ?Vf_VerifyRequestCanBeCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     Vf_VerifyRequestComplete
 *     Vf_VerifyWdfRequestForwardToIoQueue
 *     Vf_VerifyWdfRequestForwardToParentDeviceIoQueue
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?Vf_VerifyRequestIsAllocatedFromIo@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsCurrentStackValid@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxRequest::Vf_VerifyRequestCanBeCompleted(FxRequest *this, _FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  char v4; // r9
  int IsCurrentStackValid; // ebx
  const void *_a2; // rcx

  if ( !_FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(this->m_Globals, (unsigned int)FxDriverGlobals, 0xBu) )
  {
    if ( v4 )
    {
      return (unsigned int)FxRequest::Vf_VerifyRequestIsAllocatedFromIo(this, FxDriverGlobals);
    }
    return 0;
  }
  if ( !v4
    || (IsCurrentStackValid = FxRequest::Vf_VerifyRequestIsCurrentStackValid(this, FxDriverGlobals),
        IsCurrentStackValid >= 0) )
  {
    if ( this->m_CanComplete )
    {
      return 0;
    }
    IsCurrentStackValid = -1073741808;
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qqd(
      FxDriverGlobals,
      2u,
      0x10u,
      0x3Eu,
      (_GUID *)WPP_FxRequest_cpp_Traceguids,
      this->m_Irp.m_Irp,
      _a2,
      0xC0000010);
    FxVerifierDbgBreakPoint(FxDriverGlobals);
  }
  return (unsigned int)IsCurrentStackValid;
}
