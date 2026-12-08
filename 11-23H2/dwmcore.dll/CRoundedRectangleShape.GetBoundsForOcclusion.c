/*
 * XREFs of ?GetBoundsForOcclusion@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRoundedRectangleShape::GetBoundsForOcclusion(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // r8
  bool v5; // zf
  float left; // xmm8_4
  float v7; // xmm4_4
  float right; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  struct D2D_RECT_F v12; // xmm0
  struct D2D_RECT_F v14; // [rsp+20h] [rbp-60h] BYREF
  struct D2D_RECT_F v15; // [rsp+30h] [rbp-50h] BYREF

  if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(a1[2] + 16LL))
    && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1) )
  {
    CRoundedRectangleGeometryData::GetBaseRect(a1[2] + 16LL, &v14);
    v5 = *(_BYTE *)(v4 + 68) == 0;
    left = v14.left;
    v7 = *(float *)(v4 + 36);
    right = v14.right;
    v15.left = v14.left;
    v15.right = v14.right;
    if ( v5 )
    {
      v7 = fmaxf(v7, *(float *)(v4 + 44));
      v9 = v14.left + fmaxf(*(float *)(v4 + 32), *(float *)(v4 + 56));
      v10 = v14.right - fmaxf(*(float *)(v4 + 40), *(float *)(v4 + 48));
      v11 = v14.bottom - fmaxf(*(float *)(v4 + 60), *(float *)(v4 + 52));
    }
    else
    {
      v9 = v14.left + *(float *)(v4 + 32);
      v10 = v14.right - *(float *)(v4 + 32);
      v11 = v14.bottom - *(float *)(v4 + 36);
    }
    v14.right = v10;
    v15.bottom = v11;
    v14.left = v9;
    v15.top = v7 + v14.top;
    if ( (float)((float)(right - left) * (float)(v11 - (float)(v7 + v14.top))) >= (float)((float)(v10 - v9)
                                                                                        * (float)(v14.bottom - v14.top)) )
    {
      v12 = v15;
    }
    else
    {
      v12 = v14;
    }
  }
  else
  {
    v12 = *(struct D2D_RECT_F *)CRoundedRectangleGeometryData::GetBaseRect(a1[2] + 16LL, &v15);
  }
  *a2 = v12;
  return 0LL;
}
