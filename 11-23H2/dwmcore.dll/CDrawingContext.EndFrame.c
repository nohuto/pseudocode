/*
 * XREFs of ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyStereoRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderAdditionalTopmostContent@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCDirtyRegion@@PEAW4ProtectionMode@1@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?ScheduleCompositionPass@@YAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::EndFrame(CDrawingContext *this)
{
  unsigned __int32 v2; // esi
  __int64 v3; // r8
  signed __int32 v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  CDrawingContext::PopAllStacks(this);
  if ( *((_QWORD *)this + 4) )
  {
    v4 = CDrawingContext::PopRenderTargetInternal(this, 1);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0x144u, 0LL);
    }
  }
  v6 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 8) == 2 )
    {
      *(_QWORD *)(v6 + 1496) = GetCurrentFrameId() + 5;
      ScheduleCompositionPass(0x3E8u, 0x20000u);
    }
    CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v6);
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 428) = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWING_CONTEXT_FRAME_Stop,
      v3,
      1u,
      &v8);
  }
  return v2;
}
