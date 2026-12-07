/*
 * XREFs of ?GenerateFastShadowIntermediate@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVIBitmapRealization@@AEBUD2D_POINT_2F@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CProjectedShadow::GenerateFastShadowIntermediate(CProjectedShadow *this, struct CDrawingContext *a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  signed __int32 MaskIntermediate; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  const struct D2D_SIZE_F *v9; // r9
  signed __int32 BlurIntermediate; // eax
  __int64 v11; // rcx
  struct D2D_POINT_2F *v13; // [rsp+30h] [rbp-21h]
  struct IRenderTargetBitmap *v14; // [rsp+48h] [rbp-9h] BYREF
  float v15[2]; // [rsp+50h] [rbp-1h] BYREF
  _DWORD v16[2]; // [rsp+58h] [rbp+7h] BYREF
  const char *v17; // [rsp+60h] [rbp+Fh] BYREF
  int v18; // [rsp+68h] [rbp+17h]
  __int128 v19; // [rsp+70h] [rbp+1Fh] BYREF

  v14 = 0LL;
  v15[0] = 33.0;
  v15[1] = 33.0;
  v16[0] = 1115815936;
  v16[1] = 1115815936;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v14);
  v4 = *((_QWORD *)this + 2);
  v17 = "DWM ProjectedShadow FastShadow";
  v19 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v5 = *(_QWORD *)(v4 + 328);
  v18 = 30;
  MaskIntermediate = ShadowHelpers::GenerateMaskIntermediate(
                       (CDeviceManager *)&v17,
                       a2,
                       v15,
                       v5,
                       0LL,
                       0,
                       (char *)&v19,
                       (__int64 *)&v14);
  v8 = MaskIntermediate;
  if ( MaskIntermediate < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, MaskIntermediate, 0x338u, 0LL);
  }
  else
  {
    *(_QWORD *)&v19 = _mm_unpacklo_ps((__m128)LODWORD(FLOAT_16_0), (__m128)LODWORD(FLOAT_16_0)).m128_u64[0];
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpFastShadowIntermediate);
    if ( v14 )
    {
      v9 = (const struct D2D_SIZE_F *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
    }
    else
    {
      v9 = 0LL;
    }
    *(float *)&v13 = FLOAT_16_0;
    v17 = "DWM ProjectedShadow FastShadow";
    v18 = 30;
    BlurIntermediate = ShadowHelpers::GenerateBlurIntermediate(
                         (ShadowHelpers *)&v17,
                         a2,
                         (struct CDrawingContext *)v16,
                         v9,
                         (struct IBitmapRealization *)&v19,
                         v13,
                         (__int64 *)&CProjectedShadow::s_cpFastShadowIntermediate);
    v8 = BlurIntermediate;
    if ( BlurIntermediate < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, BlurIntermediate, 0x342u, 0LL);
    }
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v14);
  return v8;
}
