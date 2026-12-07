/*
 * XREFs of ?StopInternal@CComputeScribbleScheduler@@AEAAXXZ
 * Callers:
 *     ?DeactivateOnNextFrame@CComputeScribbleRenderer@@QEAAXXZ
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?Schedule@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@II@Z
 * Callees:
 *     ?ClearScribbles@CComputeScribbleFramebuffer@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CComputeScribbleScheduler::StopInternal(CComputeScribbleScheduler *this)
{
  CComputeScribbleFramebuffer **v1; // rsi
  CComputeScribbleFramebuffer **i; // rbx

  v1 = (CComputeScribbleFramebuffer **)*((_QWORD *)this + 15);
  for ( i = (CComputeScribbleFramebuffer **)*((_QWORD *)this + 14); i != v1; ++i )
  {
    CComputeScribbleFramebuffer::ClearScribbles(*i);
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 12);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 13);
}
