/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ?AdvanceUnpin@CD3DDevice@@QEAAXU_LUID@@I_N@Z
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Clear@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Clear@CDrawingContext@@UEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacySwapChain@@UEAAJXZ
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?GetBrushParameters@CEffectBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 *     ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 *     ?OnReset@SchedulerLinearFit@CPartitionVerticalBlankScheduler@@EEAAXXZ
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?PostPresent@CRenderTargetManager@@QEAA_N_N@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreRender@CComposition@@IEAAJXZ
 *     ?Present@CComposition@@QEAAJPEAUFRAME_TIME_INFO@@@Z
 *     ?PresentFrame@CPartitionVerticalBlankScheduler@@AEAA_NPEAVCFrameInfo@@I@Z
 *     ?PresentMPO@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAI@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 *     ?ProcessUnclaimedTokens@CLegacySurfaceManager@@IEAAJPEAI@Z
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 *     ?Render@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Reset@CPartitionVerticalBlankScheduler@@QEAAJXZ
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?ScheduleAndProcessFrame@CPartitionVerticalBlankScheduler@@UEAAJXZ
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 *     ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 *     ?WaitForNextFrameStart@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?WaitForWork@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0dffffq_EventWriteTransfer
 *     McTemplateU0f_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 *     McTemplateU0nqq_EventWriteTransfer
 *     McTemplateU0nqqt_EventWriteTransfer
 *     McTemplateU0nqxxxq_EventWriteTransfer
 *     McTemplateU0ntqtxxxxxxx_EventWriteTransfer
 *     McTemplateU0nxxxqqxqqqqqqqqtx_EventWriteTransfer
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pdffff_EventWriteTransfer
 *     McTemplateU0pdsddt_EventWriteTransfer
 *     McTemplateU0pffffss_EventWriteTransfer
 *     McTemplateU0pp_EventWriteTransfer
 *     McTemplateU0ppffff_EventWriteTransfer
 *     McTemplateU0ppffffddtt_EventWriteTransfer
 *     McTemplateU0ppffffubr6_EventWriteTransfer
 *     McTemplateU0ppffffubr6q_EventWriteTransfer
 *     McTemplateU0pppffff_EventWriteTransfer
 *     McTemplateU0ppq_EventWriteTransfer
 *     McTemplateU0ppqx_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqnz_EventWriteTransfer
 *     McTemplateU0pqqNR2_EventWriteTransfer
 *     McTemplateU0px_EventWriteTransfer
 *     McTemplateU0pxffffffffffffffff_EventWriteTransfer
 *     McTemplateU0pxqtq_EventWriteTransfer
 *     McTemplateU0pxt_EventWriteTransfer
 *     McTemplateU0pxttt_EventWriteTransfer
 *     McTemplateU0pxxx_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0qff_EventWriteTransfer
 *     McTemplateU0qn_EventWriteTransfer
 *     McTemplateU0qNR0_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0qqp_EventWriteTransfer
 *     McTemplateU0qqppxffffffffffffffff_EventWriteTransfer
 *     McTemplateU0qqq_EventWriteTransfer
 *     McTemplateU0qqqff_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 *     McTemplateU0qqqqq_EventWriteTransfer
 *     McTemplateU0qqqqqqqqqqqqq_EventWriteTransfer
 *     McTemplateU0qqqqxxqx_EventWriteTransfer
 *     McTemplateU0qqqxx_EventWriteTransfer
 *     McTemplateU0qqqxxpp_EventWriteTransfer
 *     McTemplateU0qQR0qQR2qQR4qQR6qQR8_EventWriteTransfer
 *     McTemplateU0qqx_EventWriteTransfer
 *     McTemplateU0qqxq_EventWriteTransfer
 *     McTemplateU0qqxqN8_EventWriteTransfer
 *     McTemplateU0qqxqx_EventWriteTransfer
 *     McTemplateU0qqxx_EventWriteTransfer
 *     McTemplateU0qtttt_EventWriteTransfer
 *     McTemplateU0qx_EventWriteTransfer
 *     McTemplateU0qxqN4_EventWriteTransfer
 *     McTemplateU0qxqq_EventWriteTransfer
 *     McTemplateU0qxqxxxqxxxxqxxxxxxxxxxqqqxqxxxx_EventWriteTransfer
 *     McTemplateU0qxxff_EventWriteTransfer
 *     McTemplateU0qxxqx_EventWriteTransfer
 *     McTemplateU0s_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 *     McTemplateU0ttqtq_EventWriteTransfer
 *     McTemplateU0tu_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xf_EventWriteTransfer
 *     McTemplateU0xnn_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xqdddd_EventWriteTransfer
 *     McTemplateU0xqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqf_EventWriteTransfer
 *     McTemplateU0xqq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     McTemplateU0xqqq_EventWriteTransfer
 *     McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqqqqt_EventWriteTransfer
 *     McTemplateU0xqxxqq_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxdddddd_EventWriteTransfer
 *     McTemplateU0xxddffff_EventWriteTransfer
 *     McTemplateU0xxf_EventWriteTransfer
 *     McTemplateU0xxq_EventWriteTransfer
 *     McTemplateU0xxqf_EventWriteTransfer
 *     McTemplateU0xxqNR2_EventWriteTransfer
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 *     McTemplateU0xxqqqxxqn_EventWriteTransfer
 *     McTemplateU0xxx_EventWriteTransfer
 *     McTemplateU0xxxiid_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 *     McTemplateU0xxxqf_EventWriteTransfer
 *     McTemplateU0xxxqNR3_EventWriteTransfer
 *     McTemplateU0xxxqqqn_EventWriteTransfer
 *     McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer
 *     McTemplateU0xxxqqqxxqn_EventWriteTransfer
 *     McTemplateU0xxxtxxxxxxxxqN16_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 *     McTemplateU0xxxxq_EventWriteTransfer
 *     McTemplateU0xxxxx_EventWriteTransfer
 *     McTemplateU0zqq_EventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
