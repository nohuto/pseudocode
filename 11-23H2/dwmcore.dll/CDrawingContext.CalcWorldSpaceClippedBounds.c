/*
 * XREFs of ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 *     ?IsOccluded@CDrawingContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H@Z
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_6991071fcff892ffb13e08e0d7abc234___
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::CalcWorldSpaceClippedBounds(__int64 a1, __int64 a2, float *a3)
{
  CMILMatrix *TopByReference; // rax
  float *v6; // r8
  struct MilRectF *v7; // r9
  __int64 result; // rax
  float v9; // xmm4_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm3_4
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF

  v17 = 0LL;
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 400));
  CMILMatrix::Transform2DBoundsHelper<1>(TopByReference, v7, v6);
  result = CDrawingContext::GetClipBoundsWorld(a1, (float *)&v17);
  v9 = *a3;
  v10 = *(float *)&v17;
  if ( *(float *)&v17 > *a3 )
  {
    *(_DWORD *)a3 = v17;
    v9 = v10;
  }
  v11 = a3[1];
  v12 = *((float *)&v17 + 1);
  if ( *((float *)&v17 + 1) > v11 )
  {
    a3[1] = *((float *)&v17 + 1);
    v11 = v12;
  }
  v13 = a3[2];
  v14 = *((float *)&v17 + 2);
  if ( v13 > *((float *)&v17 + 2) )
  {
    a3[2] = *((float *)&v17 + 2);
    v13 = v14;
  }
  v15 = a3[3];
  v16 = *((float *)&v17 + 3);
  if ( v15 > *((float *)&v17 + 3) )
  {
    a3[3] = *((float *)&v17 + 3);
    v15 = v16;
  }
  if ( v13 <= v9 || v15 <= v11 )
  {
    result = 0LL;
    *((_QWORD *)a3 + 1) = 0LL;
    *(_QWORD *)a3 = 0LL;
  }
  return result;
}
