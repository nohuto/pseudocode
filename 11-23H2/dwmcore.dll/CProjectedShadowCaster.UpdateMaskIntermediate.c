/*
 * XREFs of ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Try_emplace@PEBVCVisualTree@@$$V@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@std@@_N@1@$$QEAPEBVCVisualTree@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 */

__int64 __fastcall CProjectedShadowCaster::UpdateMaskIntermediate(
        CProjectedShadowCaster *this,
        struct CDrawingContext *a2)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rsi
  __int64 *v6; // r14
  struct CBrush *EffectiveMaskBrush; // rax
  __int64 v8; // rdx
  __int64 v9; // r12
  int v10; // eax
  __m128 v11; // xmm2
  int v12; // eax
  __m128 v13; // xmm2
  CGeometry *v14; // rcx
  signed __int32 ShapeData; // eax
  __int64 v16; // rcx
  char v17; // cl
  signed __int32 MaskIntermediate; // eax
  __int64 v19; // rcx
  struct CShape *v21; // [rsp+40h] [rbp-30h] BYREF
  char v22; // [rsp+48h] [rbp-28h]
  const char *v23; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h]
  _BYTE v25[16]; // [rsp+60h] [rbp-10h] BYREF
  float v26; // [rsp+B0h] [rbp+40h]
  struct D2D_SIZE_F v27; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int64 v28; // [rsp+C0h] [rbp+50h] BYREF

  v28 = *((_QWORD *)a2 + 1007);
  v4 = 0;
  v5 = *(_QWORD *)std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::_Try_emplace<CVisualTree const *,>(
                    (__int64 *)this + 10,
                    (__int64)v25,
                    &v28);
  v6 = (__int64 *)(v5 + 80);
  if ( !*(_QWORD *)(v5 + 80) )
  {
    EffectiveMaskBrush = CProjectedShadowCaster::GetEffectiveMaskBrush(this);
    v8 = *((_QWORD *)this + 8);
    v9 = (__int64)EffectiveMaskBrush;
    v27 = *(struct D2D_SIZE_F *)(v8 + 140);
    if ( (LODWORD(v27.width) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v11 = 0LL;
      v11.m128_f32[0] = (float)(int)v27.width - v27.width;
      v10 = (int)v27.width - _mm_cmple_ss(v11, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      v26 = v27.width + 6291456.25;
      v10 = (int)(LODWORD(v26) << 10) >> 11;
    }
    v27.width = (float)v10;
    if ( (LODWORD(v27.height) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v13 = 0LL;
      v13.m128_f32[0] = (float)(int)v27.height - v27.height;
      v12 = (int)v27.height - _mm_cmple_ss(v13, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      v26 = v27.height + 6291456.25;
      v12 = (int)(LODWORD(v26) << 10) >> 11;
    }
    v21 = 0LL;
    v22 = 0;
    v27.height = (float)v12;
    v14 = *(CGeometry **)(v8 + 248);
    if ( v14
      && (ShapeData = CGeometry::GetShapeData(v14, &v27, (struct CShapePtr *)&v21, (int *)0x497FFFF0),
          v4 = ShapeData,
          ShapeData < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, ShapeData, 0x194u, 0LL);
    }
    else
    {
      Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(v6);
      v17 = *(_BYTE *)(v5 + 76);
      v23 = "DWM ProjectedShadow Mask";
      v24 = 24;
      MaskIntermediate = ShadowHelpers::GenerateMaskIntermediate(
                           (CDeviceManager *)&v23,
                           a2,
                           (float *)&v27,
                           v9,
                           v21,
                           v17,
                           (char *)(v5 + 60),
                           v6);
      v4 = MaskIntermediate;
      if ( MaskIntermediate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, MaskIntermediate, 0x1A0u, 0LL);
      }
    }
    CShapePtr::Release((CShapePtr *)&v21);
  }
  return v4;
}
