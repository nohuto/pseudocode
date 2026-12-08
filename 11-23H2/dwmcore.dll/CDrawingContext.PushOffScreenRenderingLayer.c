/*
 * XREFs of ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateBitmapRealizationForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVIBitmapRealization@@AEBUD2D_POINT_2F@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateMaskIntermediate@ShadowIntermediates@CDropShadow@@AEBAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PushTarget@CGraphRenderingContext@CExternalEffectGraph@@QEAAJI@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$SetInterface@VIRenderTargetBitmap@@V1@@@YAXAEAPEAVIRenderTargetBitmap@@PEAV0@@Z
 *     ??_ECOffScreenRenderingLayer@@UEAAPEAXI@Z
 *     ?Create@COffScreenRenderingLayer@@SAJAEBVCResourceTag@@PEAVIDeviceTarget@@AEBUMilPointAndSizeL@@VDisplayId@@W4Enum@CacheMode@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushOffScreenRenderingLayer(
        CDrawingContext *a1,
        CDeviceManager *a2,
        struct D2D_SIZE_F *a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  float width; // xmm0_4
  __int64 *v7; // rdi
  float height; // xmm3_4
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  struct CLayer *v22; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v23[6]; // [rsp+38h] [rbp-18h] BYREF
  float v24; // [rsp+70h] [rbp+20h]
  float v25; // [rsp+70h] [rbp+20h]

  width = a3->width;
  v7 = 0LL;
  v22 = 0LL;
  if ( width <= 0.0 || (height = a3->height, height <= 0.0) )
  {
    v16 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)a1, 0LL, 0, 0x80070057, 0x5D9u, 0LL);
  }
  else
  {
    v23[0] = 0;
    v23[1] = 0;
    if ( (LODWORD(width) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v20 = 0LL;
      v20.m128_f32[0] = (float)(int)width - width;
      v11 = (int)width - _mm_cmple_ss(v20, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      v24 = width + 6291456.25;
      v11 = (int)(LODWORD(v24) << 10) >> 11;
    }
    v23[2] = v11;
    if ( (LODWORD(height) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v21 = 0LL;
      v21.m128_f32[0] = (float)(int)height - height;
      v12 = (int)height - _mm_cmple_ss(v21, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      v25 = height + 6291456.25;
      v12 = (int)(LODWORD(v25) << 10) >> 11;
    }
    v13 = *((_QWORD *)a1 + 4);
    v23[3] = v12;
    v14 = COffScreenRenderingLayer::Create(a2, v13, v23, a4, a5, &v22);
    v16 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x5D5u, 0LL);
      v7 = (__int64 *)v22;
    }
    else
    {
      v7 = (__int64 *)v22;
      v17 = CDrawingContext::PushLayer(a1, 0LL, v22, 1, 1);
      v16 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x5DDu, 0LL);
      }
      else
      {
        SetInterface<IRenderTargetBitmap,IRenderTargetBitmap>(a6, v7[1]);
        v7 = 0LL;
      }
    }
  }
  if ( v7 )
  {
    COffScreenRenderingLayer::`vector deleting destructor'((COffScreenRenderingLayer *)v7, 1);
  }
  return v16;
}
