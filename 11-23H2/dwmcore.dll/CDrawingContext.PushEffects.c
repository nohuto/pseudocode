/*
 * XREFs of ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?ComputeExternalLayerOffsetAndBounds@CDrawingContext@@AEBAJPEAUMilPointAndSizeL@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetColorSpace@CVisual@@QEBA?AW4DXGI_COLOR_SPACE_TYPE@@XZ
 *     ?GetColorTransform@CVisual@@QEBAPEAVCColorTransformResource@@XZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushColorSpaceLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUMilPointAndSizeL@@MM@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 CDrawingContext::PushEffects(
        CDrawingContext *this,
        _QWORD *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        ...)
{
  _BYTE *v6; // rsi
  float v9; // xmm0_4
  unsigned __int32 v11; // edi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  char v14; // r15
  void *v15; // r12
  struct CFilterEffect **v17; // rax
  struct CFilterEffect *v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  struct CColorTransformResource *ColorTransform; // rax
  CVisual *v24; // rcx
  struct CFilterEffect *EffectInternal; // rax
  signed __int32 v26; // eax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  float v30; // xmm0_4
  float v31; // xmm0_4
  signed __int32 v32; // eax
  __int64 v33; // rcx
  int ColorSpace; // eax
  __int128 v35; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v36[96]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v37; // [rsp+100h] [rbp+67h] BYREF
  _BYTE *v38; // [rsp+118h] [rbp+7Fh] BYREF
  va_list va; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v38 = va_arg(va1, _BYTE *);
  v37 = a4;
  v6 = v38;
  LODWORD(v9) = a2[4] & _xmm;
  *v38 = 0;
  v11 = 0;
  if ( v9 < 0.0000011920929 || COERCE_FLOAT(*((_DWORD *)a2 + 11) & _xmm) < 0.0000011920929 )
  {
    *v6 = 1;
    return v11;
  }
  if ( a2[1]
    || *((_BYTE *)a2 + 193)
    || *((_BYTE *)a2 + 194)
    || *((_BYTE *)a2 + 195)
    || *((_BYTE *)a2 + 196)
    || *((_DWORD *)a2 + 9)
    || *((_DWORD *)a2 + 10)
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 11) - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v12 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(this, a3, (__int64)a2, v6);
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xD86u, 0LL);
      return v11;
    }
    if ( !*v6 )
    {
      v14 = 0;
      if ( *((_BYTE *)a2 + 193) )
      {
        ColorTransform = CVisual::GetColorTransform((CVisual *)*a2);
        CDrawingContext::PushColorTransformLayerForNode(
          (struct IDeviceTarget **)this,
          (const struct CVisual *)*a2,
          ColorTransform);
        v14 = 1;
      }
      v15 = a6;
      if ( *((_BYTE *)a2 + 194) )
      {
        v24 = (CVisual *)*a2;
        LOBYTE(v37) = 0;
        EffectInternal = CVisual::GetEffectInternal(v24);
        v26 = CDrawingContext::PushEffectLayer(
                this,
                (struct CVisual *)*a2,
                (__int64)a3,
                a5,
                v15,
                EffectInternal,
                (char *)&v37);
        v11 = v26;
        if ( v26 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0xDA4u, 0LL);
          return v11;
        }
        v14 = 1;
        *v6 |= v37;
      }
      if ( *((_BYTE *)a2 + 195) )
      {
        v17 = (struct CFilterEffect **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 216LL))(*a2);
        v18 = 0LL;
        LOBYTE(v37) = 0;
        if ( v17 )
        {
          v18 = *v17;
        }
        v19 = CDrawingContext::PushEffectLayer(this, (struct CVisual *)*a2, (__int64)a3, a5, v15, v18, (char *)&v37);
        v11 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0xDBDu, 0LL);
          return v11;
        }
        v14 = 1;
        *v6 |= v37;
      }
      if ( *((_DWORD *)a2 + 10) )
      {
        v28 = CDrawingContext::ComputeExternalLayerOffsetAndBounds(this, (struct MilPointAndSizeL *)&v35);
        v11 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xDC6u, 0LL);
          return v11;
        }
        CMILMatrix::SetToIdentity((CMILMatrix *)v36);
        CMatrixStack::Top((CDrawingContext *)((char *)this + 400), (struct CMILMatrix *)v36);
        CMILMatrix::Get2DScaleDimensionsWithPerspective((CMILMatrix *)v36, (float *)&v37, (float *)va, 0LL);
        v30 = *(float *)&v37 <= 1.0 ? 1.0 - *(float *)&v37 : *(float *)&v37 - 1.0;
        if ( v30 > 0.0000099999997
          || (*(float *)&v38 <= 1.0 ? (v31 = 1.0 - *(float *)&v38) : (v31 = *(float *)&v38 - 1.0), v31 > 0.0000099999997) )
        {
          v32 = CDrawingContext::PushResampleLayer(
                  (__int64 *)this,
                  (const struct CVisual *)*a2,
                  *((_DWORD *)a2 + 10),
                  (__int64)&v35,
                  *(float *)&v37,
                  *(float *)&v38);
          v11 = v32;
          if ( v32 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0xDD6u, 0LL);
            return v11;
          }
          v14 = 1;
        }
      }
      if ( *((_BYTE *)a2 + 196) )
      {
        ColorSpace = CVisual::GetColorSpace((CVisual *)*a2);
        CDrawingContext::PushColorSpaceLayer((struct IDeviceTarget **)this, (const struct CVisual *)*a2, ColorSpace);
      }
      else if ( !v14 )
      {
        return v11;
      }
      CMatrixStack::Top((CDrawingContext *)((char *)this + 400), (struct CMILMatrix *)(a2 + 6));
    }
  }
  else
  {
    *((_QWORD *)&v35 + 1) = *a2;
    LODWORD(v35) = 7;
    v21 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v35);
    v11 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0xD80u, 0LL);
    }
  }
  return v11;
}
