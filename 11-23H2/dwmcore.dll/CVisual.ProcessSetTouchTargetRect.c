/*
 * XREFs of ?ProcessSetTouchTargetRect@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTOUCHTARGETRECT@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEquivalentTo@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsWellOrdered@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetTouchTargetBounds@CVisual@@IEAAXV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::ProcessSetTouchTargetRect(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETTOUCHTARGETRECT *a3)
{
  float v4; // xmm1_4
  __m128i v5; // xmm0
  float v6; // xmm1_4
  __m128i v8; // [rsp+20h] [rbp-30h] BYREF
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF

  v4 = (float)*((int *)a3 + 3);
  *(float *)v8.m128i_i32 = (float)*((int *)a3 + 2);
  v5 = _mm_cvtsi32_si128(*((_DWORD *)a3 + 4));
  *(float *)&v8.m128i_i32[1] = v4;
  v6 = (float)*((int *)a3 + 5);
  v8.m128i_i32[2] = _mm_cvtepi32_ps(v5).m128_u32[0];
  *(float *)&v8.m128i_i32[3] = v6;
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsWellOrdered((float *)v8.m128i_i32) )
  {
    v8 = 0uLL;
  }
  CVisual::GetTouchTargetBounds((__int64)this, &v9);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEquivalentTo(
          (float *)v9.m128i_i32,
          (float *)v8.m128i_i32) )
  {
    v9 = v8;
    CVisual::SetTouchTargetBounds((__int64)this, &v9);
    CVisual::PropagateFlags((__int64)this, 1u);
  }
  return 0LL;
}
