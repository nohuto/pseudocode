/*
 * XREFs of ?DrawLetterboxingMarginsInternal@CCompositionSurfaceBitmap@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?DrawContentBorders@CCompositionSurfaceBitmap@@SAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1AEBU_D3DCOLORVALUE@@@Z
 *     ?GetScaledLetterboxingMargins@CCompositionSurfaceBitmap@@AEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompositionSurfaceBitmap::DrawLetterboxingMarginsInternal(
        CCompositionSurfaceBitmap *a1,
        CDrawingContext *a2,
        float *a3,
        const struct CMILMatrix *a4)
{
  unsigned __int32 v7; // edi
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int128 v14; // [rsp+38h] [rbp-50h] BYREF
  float v15[4]; // [rsp+48h] [rbp-40h] BYREF

  v14 = 0LL;
  v7 = 0;
  if ( CCompositionSurfaceBitmap::GetScaledLetterboxingMargins(a1, (__int64)&v14) )
  {
    CDrawingContext::PushTransformInternal(a2, 0LL, a4, 1, 1);
    v9 = a3[1] - *((float *)&v14 + 1);
    v15[0] = *a3 - *(float *)&v14;
    v10 = *((float *)&v14 + 2) + a3[2];
    v15[1] = v9;
    v11 = *((float *)&v14 + 3) + a3[3];
    v15[2] = v10;
    v15[3] = v11;
    v12 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a2, v15, a3, (__int64)&stru_180386510);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x311u, 0LL);
    }
    CDrawingContext::PopTransformInternal(a2, 1);
  }
  return v7;
}
