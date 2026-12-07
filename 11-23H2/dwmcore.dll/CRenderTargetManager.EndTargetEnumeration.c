/*
 * XREFs of ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?ForceFullRender@CRenderTargetManager@@QEAAXXZ
 *     ?HandleDDAArrivalOrDeparture@CRenderTargetManager@@IEAAJXZ
 *     ?NotifyTargetsOfOcclusionChange@CRenderTargetManager@@AEAAJXZ
 *     ?PostPresent@CRenderTargetManager@@QEAA_N_N@Z
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAJXZ
 * Callees:
 *     ?clear@?$vector@V?$com_ptr_t@VCRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?RemoveRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 */

void __fastcall CRenderTargetManager::EndTargetEnumeration(CRenderTargetManager *this)
{
  struct CRenderTarget **v2; // rbp
  struct CRenderTarget **i; // rbx

  *((_BYTE *)this + 576) = 0;
  v2 = (struct CRenderTarget **)*((_QWORD *)this + 8);
  for ( i = (struct CRenderTarget **)*((_QWORD *)this + 7); i != v2; ++i )
  {
    CRenderTargetManager::RemoveRenderTarget(this, *i);
  }
  std::vector<wil::com_ptr_t<CRenderTarget,wil::err_returncode_policy>>::clear((__int64 **)this + 7);
}
