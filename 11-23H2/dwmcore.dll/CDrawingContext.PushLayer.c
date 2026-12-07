/*
 * XREFs of ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 * Callers:
 *     ?PushColorSpaceLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUMilPointAndSizeL@@@Z
 *     ?PushLinearInterpolationLayer@CDrawingContext@@QEAAJAEBUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUMilPointAndSizeL@@MM@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::PushLayer(
        CDrawingContext *this,
        const struct CVisual *a2,
        struct CLayer *a3,
        char a4,
        bool a5)
{
  char v5; // bp
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // edx
  DWORD v13; // edi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  _OWORD v20[2]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( a5 )
  {
    *((_QWORD *)&v20[0] + 1) = a2;
    LODWORD(v20[0]) = 6;
    v9 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, v20);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v9, 0x1003u, 0LL);
      return v10;
    }
    v5 = 1;
  }
  *(_QWORD *)&v20[0] = a3;
  v11 = *((_DWORD *)this + 130);
  v12 = v11 + 1;
  if ( v11 + 1 < v11 )
  {
    v10 = -2147024362;
    v13 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v13, 0x1008u, 0LL);
    goto LABEL_15;
  }
  v13 = 0;
  if ( v12 <= *((_DWORD *)this + 129) )
  {
    *(_QWORD *)(*((_QWORD *)this + 62) + 8LL * v11) = a3;
    *((_DWORD *)this + 130) = v12;
    goto LABEL_7;
  }
  v18 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 496, 8u, 1, v20);
  v13 = v18;
  v10 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0xC0u, 0LL);
    goto LABEL_14;
  }
LABEL_7:
  v10 = v13;
  if ( !a4
    || (v15 = (*(__int64 (__fastcall **)(struct CLayer *, CDrawingContext *))(*(_QWORD *)a3 + 16LL))(a3, this),
        v10 = v15,
        v15 >= 0) )
  {
    ++dword_1803E59F8;
    ++dword_1803E5AA8;
    return v10;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x100Du, 0LL);
  --*((_DWORD *)this + 130);
LABEL_15:
  if ( v5 )
  {
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)this + 92, 0LL);
  }
  return v10;
}
