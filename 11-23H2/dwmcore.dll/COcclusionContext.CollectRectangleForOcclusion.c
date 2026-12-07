/*
 * XREFs of ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N1PEAV2@@Z
 * Callers:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CPrimitiveGroup@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSnapshot@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawImage@COcclusionContext@@QEAAJPEAVCResource@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCLegacyMilBrush@@@Z
 *     ?DrawSolidRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?CheckOcclusionRelevance@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

char __fastcall COcclusionContext::CollectRectangleForOcclusion(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        struct tagRECT *a5)
{
  void **v5; // rax
  int v8; // eax
  CMILMatrix *v9; // rcx
  int v10; // eax
  float v11; // xmm12_4
  __m128i v12; // xmm1
  LONG top; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm0_4
  float v16; // xmm8_4
  float v17; // xmm10_4
  float v18; // xmm9_4
  float v19; // xmm11_4
  int v20; // eax
  __m128 v21; // xmm6
  float v22; // xmm3_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  signed __int32 v26; // eax
  __m128 v28; // [rsp+28h] [rbp-E0h] BYREF
  struct tagRECT v29; // [rsp+38h] [rbp-D0h] BYREF
  void *v30[10]; // [rsp+48h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h] BYREF

  v5 = &retaddr;
  if ( *(float *)(a2 + 8) <= *(float *)a2 || *(float *)(a2 + 12) <= *(float *)(a2 + 4) )
  {
    return (char)v5;
  }
  v8 = *(_DWORD *)(a1 + 32);
  v28 = 0LL;
  if ( v8 )
  {
    v9 = (CMILMatrix *)(*(_QWORD *)(a1 + 48) + 68LL * (unsigned int)(v8 - 1));
  }
  else
  {
    v9 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  CMILMatrix::Transform2DBoundsHelper<0>(v9, (struct MilRectF *)a2, v28.m128_f32);
  v10 = *(_DWORD *)(a1 + 144);
  v11 = v28.m128_f32[0];
  if ( v10 )
  {
    v12 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)(a1 + 160) + 16LL * (unsigned int)(v10 - 1)));
    v29 = (struct tagRECT)v12;
    if ( v28.m128_f32[0] > *(float *)v12.m128i_i32 )
    {
      v12.m128i_i32[0] = v28.m128_i32[0];
    }
    top = v29.top;
    v14 = v28.m128_f32[1];
    v15 = *(float *)&v29.top;
    if ( v28.m128_f32[1] > *(float *)&v29.top )
    {
      top = v28.m128_i32[1];
      v15 = v28.m128_f32[1];
    }
    v16 = *(float *)&v29.right;
    v17 = v28.m128_f32[2];
    if ( *(float *)&v29.right > v28.m128_f32[2] )
    {
      v16 = v28.m128_f32[2];
    }
    v18 = *(float *)&v29.bottom;
    v19 = v28.m128_f32[3];
    if ( *(float *)&v29.bottom > v28.m128_f32[3] )
    {
      v18 = v28.m128_f32[3];
    }
    if ( v16 <= *(float *)v12.m128i_i32 || v18 <= v15 )
    {
      top = 0;
      v12.m128i_i32[0] = 0;
      v16 = 0.0;
      v18 = 0.0;
    }
    v29.top = top;
    *(float *)&v29.right = v16;
    *(float *)&v29.bottom = v18;
  }
  else
  {
    v14 = v28.m128_f32[1];
    v12.m128i_i32[0] = v28.m128_i32[0];
    v17 = v28.m128_f32[2];
    top = v28.m128_i32[1];
    v19 = v28.m128_f32[3];
    v16 = v28.m128_f32[2];
    *(_QWORD *)&v29.top = *(unsigned __int64 *)((char *)v28.m128_u64 + 4);
    v18 = v28.m128_f32[3];
    v29.bottom = v28.m128_i32[3];
  }
  v29.left = v12.m128i_i32[0];
  if ( a5 )
  {
    *a5 = v29;
  }
  if ( !a3 )
  {
    if ( **(_DWORD **)(a1 + 1344) )
    {
      v29.left = PixelAlign(*(float *)v12.m128i_i32, 1);
      v29.top = PixelAlign(*(float *)&top, 1);
      v29.right = PixelAlign(v16, 0);
      v29.bottom = PixelAlign(v18, 0);
      if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(&v29) )
      {
        FastRegion::CRegion::CRegion((FastRegion::CRegion *)v30, &v29);
        v26 = FastRegion::CRegion::Subtract(
                (const struct FastRegion::Internal::CRgnData **)(a1 + 1344),
                (const struct FastRegion::Internal::CRgnData **)v30);
        if ( v26 < 0 )
        {
          ModuleFailFastForHRESULT(v26, retaddr);
        }
        FastRegion::CRegion::FreeMemory(v30);
      }
    }
  }
  v20 = *(_DWORD *)(a1 + 176);
  if ( v20 )
  {
    v21 = (__m128)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)(v20 - 1)));
    v28 = v21;
    v28.m128_i32[0] = v21.m128_i32[0];
    v22 = v21.m128_f32[0];
    if ( v11 > v21.m128_f32[0] )
    {
      v22 = v11;
      v28.m128_f32[0] = v11;
      v21 = v28;
    }
    v23 = _mm_shuffle_ps(v21, v21, 85).m128_f32[0];
    if ( v14 > v23 )
    {
      v28.m128_f32[1] = v14;
      v23 = v14;
      v21 = v28;
    }
    v24 = _mm_shuffle_ps(v21, v21, 170).m128_f32[0];
    if ( v24 > v17 )
    {
      v28.m128_f32[2] = v17;
      v24 = v17;
      v21 = v28;
    }
    v25 = _mm_shuffle_ps(v21, v21, 255).m128_f32[0];
    if ( v25 > v19 )
    {
      v28.m128_f32[3] = v19;
      v25 = v19;
      v21 = v28;
    }
    if ( v24 > v22 && v25 > v23 )
    {
      goto LABEL_32;
    }
    v28 = 0uLL;
  }
  v21 = v28;
LABEL_32:
  v29 = (struct tagRECT)v21;
  LOBYTE(v5) = COcclusionContext::CheckOcclusionRelevance(a1, (float *)&v29.left);
  if ( (_BYTE)v5 )
  {
    v5 = (void **)detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::reserve_region(
                    (detail::liberal_expansion_policy *)(a1 + 840),
                    (__int64)(*(_QWORD *)(a1 + 848) - *(_QWORD *)(a1 + 840)) >> 4,
                    1uLL);
    *(__m128 *)v5 = v21;
  }
  return (char)v5;
}
