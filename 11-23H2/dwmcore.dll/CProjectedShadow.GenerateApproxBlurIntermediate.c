/*
 * XREFs of ?GenerateApproxBlurIntermediate@CProjectedShadow@@AEAAJPEAVCDrawingContext@@MAEBUD2D_SIZE_F@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVIBitmapRealization@@AEBUD2D_POINT_2F@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::GenerateApproxBlurIntermediate(
        CProjectedShadow *this,
        struct CDrawingContext *a2,
        float a3,
        struct D2D_SIZE_F *a4,
        struct IRenderTargetBitmap **a5)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  signed __int32 MaskIntermediate; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // ebx
  struct IRenderTargetBitmap *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  const struct D2D_SIZE_F *v17; // r9
  signed __int32 BlurIntermediate; // eax
  __int64 v19; // rcx
  struct D2D_POINT_2F *v21; // [rsp+28h] [rbp-39h]
  struct IRenderTargetBitmap *v22; // [rsp+40h] [rbp-21h] BYREF
  const char *v23; // [rsp+48h] [rbp-19h] BYREF
  int v24; // [rsp+50h] [rbp-11h]
  __int128 v25; // [rsp+58h] [rbp-9h] BYREF

  *a5 = 0LL;
  v8 = CProjectedShadow::s_cpMaskForBlur;
  if ( !CProjectedShadow::s_cpMaskForBlur )
  {
    v22 = 0LL;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v22);
    v9 = *((_QWORD *)this + 2);
    v23 = "DWM ProjectedShadow ApproxBlur";
    v25 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    v10 = *(_QWORD *)(v9 + 328);
    v24 = 30;
    MaskIntermediate = ShadowHelpers::GenerateMaskIntermediate(
                         (CDeviceManager *)&v23,
                         a2,
                         flt_1803B87C8,
                         v10,
                         0LL,
                         0,
                         (char *)&v25,
                         (__int64 *)&v22);
    v13 = MaskIntermediate;
    if ( MaskIntermediate < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, MaskIntermediate, 0x36Au, 0LL);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v22);
      return v13;
    }
    v14 = v22;
    v15 = CProjectedShadow::s_cpMaskForBlur;
    v22 = 0LL;
    CProjectedShadow::s_cpMaskForBlur = (__int64)v14;
    if ( v15 )
    {
      v16 = v15 + 8 + *(int *)(*(_QWORD *)(v15 + 8) + 4LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v22);
    v8 = CProjectedShadow::s_cpMaskForBlur;
  }
  v22 = (struct IRenderTargetBitmap *)_mm_unpacklo_ps((__m128)LODWORD(FLOAT_64_0), (__m128)LODWORD(FLOAT_64_0)).m128_u64[0];
  if ( v8 )
  {
    v17 = (const struct D2D_SIZE_F *)(v8 + *(int *)(*(_QWORD *)(v8 + 8) + 16LL) + 8LL);
  }
  else
  {
    v17 = 0LL;
  }
  *(float *)&v21 = a3;
  v23 = "DWM ProjectedShadow ApproxBlur";
  v24 = 30;
  BlurIntermediate = ShadowHelpers::GenerateBlurIntermediate(
                       (ShadowHelpers *)&v23,
                       a2,
                       (struct CDrawingContext *)a4,
                       v17,
                       (struct IBitmapRealization *)&v22,
                       v21,
                       (__int64 *)a5);
  v13 = BlurIntermediate;
  if ( BlurIntermediate < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, BlurIntermediate, 0x37Au, 0LL);
  }
  return v13;
}
