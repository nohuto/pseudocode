/*
 * XREFs of ?CalcLocalSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     __security_check_cookie
 */

char __fastcall CDrawingContext::CalcLocalSpaceClippedBounds(__int64 a1, _OWORD *a2, float *a3)
{
  CMILMatrix *TopByReference; // rax
  char result; // al
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)a3 = *a2;
  v16 = 0LL;
  CDrawingContext::GetClipBoundsWorld(a1, (float *)&v16);
  v15 = 0LL;
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 400));
  result = CMILMatrix::Get2DBoundsUsing2DInverse(TopByReference, (float *)&v16, (__int64)&v15);
  if ( result )
  {
    v7 = *a3;
    v8 = *(float *)&v15;
    if ( *(float *)&v15 > *a3 )
    {
      *(_DWORD *)a3 = v15;
      v7 = v8;
    }
    v9 = a3[1];
    v10 = *((float *)&v15 + 1);
    if ( *((float *)&v15 + 1) > v9 )
    {
      a3[1] = *((float *)&v15 + 1);
      v9 = v10;
    }
    v11 = a3[2];
    v12 = *((float *)&v15 + 2);
    if ( v11 > *((float *)&v15 + 2) )
    {
      a3[2] = *((float *)&v15 + 2);
      v11 = v12;
    }
    v13 = a3[3];
    v14 = *((float *)&v15 + 3);
    if ( v13 > *((float *)&v15 + 3) )
    {
      a3[3] = *((float *)&v15 + 3);
      v13 = v14;
    }
    if ( v11 <= v7 || v13 <= v9 )
    {
      *((_QWORD *)a3 + 1) = 0LL;
      *(_QWORD *)a3 = 0LL;
    }
  }
  return result;
}
