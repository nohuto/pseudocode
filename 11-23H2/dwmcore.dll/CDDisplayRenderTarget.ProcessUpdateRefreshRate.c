/*
 * XREFs of ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCDDisplaySwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateRefreshRate@CDDisplaySwapChain@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessUpdateRefreshRate(
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERTARGET_UPDATEREFRESHRATE *a3)
{
  struct Windows::Devices::Display::Core::IDisplayTarget **v4; // rcx
  signed __int32 updated; // eax
  __int64 v6; // rcx

  CDDisplayRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 18);
  v4 = (struct Windows::Devices::Display::Core::IDisplayTarget **)*((_QWORD *)this + 23);
  if ( v4 )
  {
    updated = CDDisplaySwapChain::UpdateRefreshRate(v4);
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, updated, 0x94u, 0LL);
      wil::com_ptr_t<CDDisplaySwapChain,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)g_pComposition + 27) + 580LL) = 1;
    }
  }
  return 0LL;
}
