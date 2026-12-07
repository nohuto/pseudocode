/*
 * XREFs of ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 * Callers:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderLayer@CFilterEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?HasGpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$07$01$07@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Push@CD2DClipStack@@QEAAJAEBUMilRectF@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     __security_check_cookie
 *     ceilf_0
 */

__int64 __fastcall CDrawingContext::PushGpuClipRectInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        enum D2D1_ANTIALIAS_MODE a4,
        char a5)
{
  char v5; // r15
  float v9; // xmm6_4
  float v10; // xmm6_4
  int v11; // ebx
  int v12; // eax
  float v13; // xmm0_4
  int v14; // eax
  float v15; // xmm0_4
  float v16; // xmm11_4
  int v17; // eax
  float v18; // xmm0_4
  float v19; // xmm8_4
  float v20; // xmm0_4
  signed __int32 v21; // eax
  __int64 v22; // rcx
  DWORD v23; // ebx
  DWORD v24; // edi
  signed __int32 v26; // eax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int128 v31; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  if ( a2 )
  {
    *((_QWORD *)&v31 + 1) = a2;
    LODWORD(v31) = 1;
    v28 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)(a1 + 368), &v31);
    v23 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xBC9u, 0LL);
      return v23;
    }
    v5 = 1;
  }
  if ( !a5 && CScopedClipStack::HasGpuClipsInScope((CScopedClipStack *)(a1 + 896)) )
  {
    v26 = CD2DClipStack::Push((CD2DClipStack *)(a1 + 3184), (const struct MilRectF *)a3, a4);
    v23 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0xD2u, 0LL);
      v24 = v23;
      goto LABEL_35;
    }
LABEL_18:
    ++*(_QWORD *)(*(_QWORD *)(a1 + 904) - 184LL);
    *(_BYTE *)(a1 + 8169) = 1;
    return v23;
  }
  v9 = *(float *)a3;
  if ( a4 == D2D1_ANTIALIAS_MODE_ALIASED )
  {
    v10 = v9 - 0.5;
    v11 = 0x7FFFFFFF;
    if ( v10 < -2147483600.0 )
    {
      v12 = 0x80000000;
    }
    else if ( v10 >= 2147483600.0 )
    {
      v12 = 0x7FFFFFFF;
    }
    else
    {
      v12 = (int)ceilf_0(v10);
    }
    v13 = *(float *)(a3 + 4) - 0.5;
    v9 = (float)v12;
    if ( v13 < -2147483600.0 )
    {
      v14 = 0x80000000;
    }
    else if ( v13 >= 2147483600.0 )
    {
      v14 = 0x7FFFFFFF;
    }
    else
    {
      v14 = (int)ceilf_0(v13);
    }
    v15 = *(float *)(a3 + 8) - 0.5;
    v16 = (float)v14;
    if ( v15 < -2147483600.0 )
    {
      v17 = 0x80000000;
    }
    else if ( v15 >= 2147483600.0 )
    {
      v17 = 0x7FFFFFFF;
    }
    else
    {
      v17 = (int)ceilf_0(v15);
    }
    v18 = *(float *)(a3 + 12) - 0.5;
    v19 = (float)v17;
    if ( v18 < -2147483600.0 )
    {
      v11 = 0x80000000;
    }
    else if ( v18 < 2147483600.0 )
    {
      v11 = (int)ceilf_0(v18);
    }
    v20 = (float)v11;
  }
  else
  {
    v16 = *(float *)(a3 + 4);
    v19 = *(float *)(a3 + 8);
    v20 = *(float *)(a3 + 12);
  }
  *(_QWORD *)&v31 = __PAIR64__(LODWORD(v16), LODWORD(v9));
  *((_QWORD *)&v31 + 1) = __PAIR64__(LODWORD(v20), LODWORD(v19));
  v21 = CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::Push(
          (unsigned int *)(a1 + 3184),
          &v31);
  v23 = v21;
  v24 = v21;
  if ( v21 >= 0 )
  {
    goto LABEL_18;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0xCEu, 0LL);
LABEL_35:
  MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v23, 0xBCEu, 0LL);
  v23 = v24;
  if ( v5 )
  {
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)(a1 + 368), 0LL);
  }
  return v23;
}
