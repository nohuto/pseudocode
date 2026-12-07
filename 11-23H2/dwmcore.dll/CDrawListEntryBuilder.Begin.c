/*
 * XREFs of ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 * Callers:
 *     ?BuildDrawList@CCompositionSkyBoxBrush@@AEAAJPEAVCBrushDrawListGenerator@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ?clear_region@?$vector_facade@GV?$buffer_impl@G$0KO@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Get2DPointUsing2DInverse@CMILMatrix@@QEBA_NAEBUD2D_POINT_2F@@PEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDrawListEntryBuilder::Begin(
        CDrawListEntryBuilder *this,
        const struct DrawListEntryBuilderSetupParams *a2,
        struct CRenderingEffect *a3)
{
  __m128 y_low; // xmm8
  int v6; // eax
  bool v7; // cc
  __m128 x_low; // xmm9
  __int64 v9; // rcx
  __m128 v10; // xmm5
  __m128 v11; // xmm4
  bool v12; // al
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __int128 v15; // xmm0
  __int64 v16; // rcx
  bool v17; // al
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  float v25[16]; // [rsp+20h] [rbp-60h]
  struct D2D_POINT_2F v26; // [rsp+90h] [rbp+10h] BYREF
  struct D2D_POINT_2F v27; // [rsp+98h] [rbp+18h] BYREF

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  y_low = 0LL;
  v6 = 2;
  v7 = *(_DWORD *)this <= 2u;
  x_low = 0LL;
  v26.x = 0.0;
  v26.y = 0.0;
  if ( !v7 )
  {
    v6 = 4;
  }
  v9 = *((_QWORD *)this + 2);
  *(_DWORD *)this = v6;
  if ( *(_QWORD *)(v9 + 104) )
  {
    v27.x = 0.0;
    v27.y = 0.0;
    CMILMatrix::Get2DPointUsing2DInverse((CMILMatrix *)(v9 + 8), &v27, &v26);
    x_low = (__m128)LODWORD(v26.x);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v26.x - 0.0) & _xmm) <= 0.015625 )
    {
      x_low = 0LL;
    }
    y_low = (__m128)LODWORD(v26.y);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v26.y - 0.0) & _xmm) <= 0.015625 )
    {
      y_low = 0LL;
    }
  }
  v10 = (__m128)*((unsigned int *)this + 1);
  if ( COERCE_FLOAT(*((_DWORD *)this + 1) & _xmm) < 0.000081380211
    || (v11 = (__m128)*((unsigned int *)this + 2), COERCE_FLOAT(*((_DWORD *)this + 2) & _xmm) < 0.000081380211) )
  {
    v10 = (__m128)(unsigned int)FLOAT_1_0;
    *((_DWORD *)this + 1) = 1065353216;
    v11 = (__m128)(unsigned int)FLOAT_1_0;
    *((_DWORD *)this + 2) = 1065353216;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10.m128_f32[0] - 1.0) & _xmm) <= 0.000081380211 )
  {
    v10 = (__m128)(unsigned int)FLOAT_1_0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v11.m128_f32[0] - 1.0) & _xmm) <= 0.000081380211 )
  {
    v11 = (__m128)(unsigned int)FLOAT_1_0;
  }
  v12 = v10.m128_f32[0] != 1.0 || v11.m128_f32[0] != 1.0 || x_low.m128_f32[0] != 0.0 || y_low.m128_f32[0] != 0.0;
  *((_BYTE *)this + 4473) = v12;
  if ( v12 )
  {
    v13 = v10;
    v25[2] = 0.0;
    v14 = v11;
    v13.m128_f32[0] = v10.m128_f32[0] * x_low.m128_f32[0];
    *(_QWORD *)v25 = v10.m128_u32[0];
    v25[3] = v11.m128_f32[0];
    v15 = *(_OWORD *)v25;
    *(_QWORD *)&v25[1] = 0LL;
    *((_OWORD *)this + 2) = v15;
    v14.m128_f32[0] = v11.m128_f32[0] * y_low.m128_f32[0];
    *((_QWORD *)this + 6) = _mm_unpacklo_ps(_mm_xor_ps(v13, (__m128)_xmm), _mm_xor_ps(v14, (__m128)_xmm)).m128_u64[0];
    v25[0] = 1.0 / v10.m128_f32[0];
    v25[3] = 1.0 / v11.m128_f32[0];
    *(_OWORD *)((char *)this + 56) = *(_OWORD *)v25;
    *((_QWORD *)this + 9) = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
  }
  if ( *((struct CRenderingEffect **)this + 10) != a3 )
  {
    if ( a3 )
    {
      (**(void (__fastcall ***)(struct CRenderingEffect *))a3)(a3);
    }
    v16 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = a3;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  *((_WORD *)this + 2238) = 0;
  v17 = CCommonRegistryData::EnableMegaRects
     && (float)CCommonRegistryData::MegaRectSize > 0.0
     && (*((_BYTE *)this + 24) & 1) != 0;
  v18 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 4475) = v17;
  v19 = *((_QWORD *)this + 2);
  v20 = *(_DWORD *)(v19 + 100) | v18;
  *((_DWORD *)this + 6) = v20;
  if ( (*(_BYTE *)(v19 + 100) & 0x10) != 0 )
  {
    *((_BYTE *)this + 4474) = 1;
    v21 = v20 | 0x10;
  }
  else
  {
    v21 = v20 & 0xFFFFFFEF;
    *((_BYTE *)this + 4474) = CCommonRegistryData::EnableCpuClipping;
  }
  *((_DWORD *)this + 6) = v21;
  if ( (v21 & 0x2000) != 0 )
  {
    *((_BYTE *)this + 28) = 0;
  }
  v22 = (__int64)(*((_QWORD *)this + 21) - *((_QWORD *)this + 20)) >> 4;
  if ( v22 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 20,
      0LL,
      v22);
  }
  v23 = (__int64)(*((_QWORD *)this + 265) - *((_QWORD *)this + 264)) >> 4;
  if ( v23 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 264,
      0LL,
      v23);
  }
  v24 = (__int64)(*((_QWORD *)this + 510) - *((_QWORD *)this + 509)) >> 1;
  if ( v24 )
  {
    detail::vector_facade<unsigned short,detail::buffer_impl<unsigned short,174,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 509,
      0LL,
      v24);
  }
  *((_DWORD *)this + 1016) = 0;
  *((_DWORD *)this + 1112) = 0;
}
