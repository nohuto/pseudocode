/*
 * XREFs of ?SetRootAndSourceRectangle@CBackdropVisualImage@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     ?ValidateRealizationSize@CBackdropVisualImage@@AEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBackdropVisualImage::SetRootAndSourceRectangle(__int64 a1, __int64 a2, float *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdi
  int *v7; // rax
  __int64 v8; // r8
  struct D2D_RECT_F *v9; // r9
  float v10; // xmm5_4
  float v11; // xmm2_4
  __int128 v13; // xmm0
  float v14; // xmm2_4
  int *v15; // rax
  _BYTE v16[32]; // [rsp+20h] [rbp-40h] BYREF
  struct D2D_RECT_F v17; // [rsp+40h] [rbp-20h] BYREF
  float v18; // [rsp+50h] [rbp-10h]
  float v19; // [rsp+54h] [rbp-Ch]

  v6 = 0LL;
  if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a3) )
  {
    std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear((CCachedVisualImage::CCachedTarget ***)(a1 + 192));
  }
  else
  {
    if ( *(_QWORD *)(a1 + 144) != v5 )
    {
      *(_QWORD *)(a1 + 144) = v5;
    }
    v7 = PixelAlign((int *)&v16[16], (_EVENT_DATA_DESCRIPTOR *)a3);
    do
    {
      *(float *)&v16[4 * v6] = (float)v7[v6];
      ++v6;
    }
    while ( v6 < 4 );
    v10 = *(float *)(a1 + 1876);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)v16;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 1880) - 1.0) & _xmm) >= 0.000081380211 )
    {
      v13 = *(_OWORD *)a3;
      v17.top = 0.0;
      v14 = *(float *)(a1 + 1880);
      v17.right = 0.0;
      v17.bottom = v14;
      *(_OWORD *)v16 = v13;
      *(_OWORD *)&v16[16] = v13;
      v17.left = v10;
      v18 = 0.0 - (float)(v10 * 0.0);
      v19 = 0.0 - (float)(v14 * 0.0);
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
        (D2DMatrixHelper *)&v16[16],
        &v17,
        (const struct D2D_MATRIX_3X2_F *)v16,
        v9);
      *(_OWORD *)&v16[16] = *(_OWORD *)v16;
      v15 = PixelAlign((int *)v16, (_EVENT_DATA_DESCRIPTOR *)&v16[16]);
      v11 = (float)v15[3] - (float)v15[1];
      *(double *)(a1 + 120) = (float)((float)v15[2] - (float)*v15);
    }
    else
    {
      v11 = *(float *)&v16[12] - *(float *)&v16[4];
      *(double *)(a1 + 120) = (float)(*(float *)&v16[8] - *(float *)v16);
    }
    *(double *)(a1 + 128) = v11;
    CBackdropVisualImage::ValidateRealizationSize(a1, (__int128 *)a3, v8, v9);
  }
  return 0LL;
}
