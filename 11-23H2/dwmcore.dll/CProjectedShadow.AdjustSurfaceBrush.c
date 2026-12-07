/*
 * XREFs of ?AdjustSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCSurfaceBrush@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CComponentTransform2D@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCComponentTransform2D@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComponentTransform2D@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CalculateBounds@CProjectedShadow@@AEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MPEBVCVisualTree@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CSurfaceBrush@@QEAAJPEAVCComponentTransform2D@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::AdjustSurfaceBrush(
        CProjectedShadow *this,
        struct CDrawingContext *a2,
        struct CSurfaceBrush *a3)
{
  __m128 v4; // xmm6
  struct D2D_MATRIX_3X2_F *v6; // r9
  CComponentTransform2D *v7; // rax
  __int64 v8; // rcx
  struct CComponentTransform2D *v9; // rbx
  unsigned int v10; // edi
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-60h]
  unsigned int v15; // [rsp+20h] [rbp-60h]
  _DWORD v16[4]; // [rsp+30h] [rbp-50h] BYREF
  struct D2D_RECT_F v17; // [rsp+40h] [rbp-40h] BYREF
  struct D2D_RECT_F v18; // [rsp+50h] [rbp-30h] BYREF

  v4 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a3 + 152));
  CProjectedShadow::CalculateBounds((__int64)this, (__int64)&v17, *((float *)this + 24), *((_QWORD *)a2 + 1007), v14);
  v16[0] = v4.m128_i32[0];
  v16[1] = _mm_shuffle_ps(v4, v4, 85).m128_u32[0];
  v16[2] = _mm_shuffle_ps(v4, v4, 170).m128_u32[0];
  v16[3] = _mm_shuffle_ps(v4, v4, 255).m128_u32[0];
  D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)v16, &v17, &v18, v6);
  *(_QWORD *)&v17.left = 0LL;
  v7 = (CComponentTransform2D *)DefaultHeap::AllocClear(0xE0uLL);
  if ( v7 )
  {
    v7 = CComponentTransform2D::CComponentTransform2D(v7, *((struct CComposition **)this + 2));
  }
  wil::com_ptr_t<CComponentTransform2D,wil::err_returncode_policy>::operator=((__int64 *)&v17, (__int64)v7);
  v9 = *(struct CComponentTransform2D **)&v17.left;
  if ( *(_QWORD *)&v17.left )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, void *, struct D2D_RECT_F *))xmmword_1803E3638)(
            *(_QWORD *)&v17.left + SDWORD2(xmmword_1803E3638),
            &CComponentTransform2D::sc_TransformMatrix,
            &v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 1244;
    }
    else
    {
      v11 = CSurfaceBrush::SetTransform((struct CResource **)a3, v9);
      v10 = v11;
      if ( v11 >= 0 )
      {
        goto LABEL_10;
      }
      v15 = 1246;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, v15, 0LL);
    goto LABEL_10;
  }
  v10 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x8007000E, 0x4DAu, 0LL);
LABEL_10:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
  return v10;
}
