/*
 * XREFs of ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callers:
 *     ?CheckForOcclusionChange@CLegacyRenderTarget@@AEAAJJ@Z
 *     ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 */

__int64 __fastcall CLegacyRenderTarget::UpdateMPOCaps(CDirectFlipInfo **this)
{
  signed __int32 updated; // eax
  __int64 v2; // rcx
  unsigned __int32 v3; // ebx

  updated = COverlayContext::UpdateMPOCaps(this + 7);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, updated, 0xECu, 0LL);
  }
  return v3;
}
