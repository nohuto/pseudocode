/*
 * XREFs of ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CProjectedShadow@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Find@PEBVCVisualTree@@@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@1@AEBQEBVCVisualTree@@@Z
 *     ?ComputeShadowColor@CProjectedShadow@@AEBA?AU_D3DCOLORVALUE@@PEAVCDrawingContext@@@Z
 *     ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::Draw(
        CProjectedShadow *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v11; // rax
  char *v12; // rdi
  __m128 v13; // xmm1
  __int64 v14; // r8
  int *v15; // r9
  int v16; // eax
  __int64 v17; // rbp
  __int64 v18; // rax
  signed __int32 updated; // eax
  __int64 v20; // rcx
  unsigned __int32 v21; // edi
  signed __int32 v22; // eax
  __int64 v23; // rcx
  struct _D3DCOLORVALUE v24; // [rsp+30h] [rbp-48h] BYREF

  v4 = *((_QWORD *)a2 + 1007);
  v6 = *((_QWORD *)this - 43);
  *(_QWORD *)&v24.r = v4;
  if ( std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::_Find<CVisualTree const *>(
         (__int64 *)(v6 + 80),
         (unsigned __int64 *)&v24) == *(_QWORD *)(v6 + 80) )
  {
    return 0LL;
  }
  *(_QWORD *)&v24.r = v4;
  v11 = std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::_Find<CVisualTree const *>(
          (__int64 *)(v6 + 80),
          (unsigned __int64 *)&v24);
  v12 = (char *)this - 424;
  v13 = (__m128)_mm_loadu_si128((const __m128i *)(v11 + 60));
  *((float *)this - 8) = fminf(
                           _mm_shuffle_ps(v13, v13, 170).m128_f32[0] - v13.m128_f32[0],
                           _mm_shuffle_ps(v13, v13, 255).m128_f32[0] - _mm_shuffle_ps(v13, v13, 85).m128_f32[0]);
  v16 = CProjectedShadow::ComputeShadowPath((__int64)this - 424, (__int64)a2, v14, v15);
  if ( *((_DWORD *)this - 24) != v16 )
  {
    *((_DWORD *)this - 24) = v16;
    (*(void (__fastcall **)(char *, _QWORD, char *))(*(_QWORD *)v12 + 72LL))(
      (char *)this - 424,
      0LL,
      (char *)this - 424);
    v17 = *((_QWORD *)this - 6);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 40) = 0;
      DynArrayImpl<0>::ShrinkToSize(v17 + 16, 0x18u);
      *(_BYTE *)(v17 + 200) = 1;
      wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset((__int64 *)this - 6);
    }
    wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset((__int64 *)this - 5);
  }
  CProjectedShadow::ComputeShadowColor((CProjectedShadowCaster **)this - 53, &v24, a2);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this - 15) - v24.a) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this - 18) - v24.r) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this - 17) - v24.g) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this - 16) - v24.b) & _xmm) > 0.0000011920929 )
  {
    v18 = *(_QWORD *)v12;
    *(struct _D3DCOLORVALUE *)((char *)this - 72) = *(struct _D3DCOLORVALUE *)&v24.r;
    (*(void (__fastcall **)(char *, __int64, char *))(v18 + 72))((char *)this - 424, 5LL, (char *)this - 424);
  }
  if ( *(_DWORD *)(*((_QWORD *)this - 51) + 1112LL)
    || (updated = CProjectedShadow::UpdateShadowIntermediates((CProjectedShadow *)((char *)this - 424), a2),
        v21 = updated,
        updated >= 0) )
  {
    v22 = CContent::Draw((CProjectedShadow *)((char *)this - 328), a2, a3, a4);
    v21 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x168u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, updated, 0x164u, 0LL);
  }
  return v21;
}
