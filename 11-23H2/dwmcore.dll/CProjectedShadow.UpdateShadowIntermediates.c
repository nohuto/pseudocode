/*
 * XREFs of ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?at@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@QEBAAEBUVisualPropertyData@CProjectedShadowCaster@@AEBQEBVCVisualTree@@@Z
 *     ?EnsureNoInvalidIntermediates@CProjectedShadow@@AEAAXXZ
 *     ?EnsureNoInvalidIntermediates@CProjectedShadowCaster@@QEAAXXZ
 *     ?EnsureNoInvalidIntermediates@CProjectedShadowReceiver@@QEAAXXZ
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVIBitmapRealization@@AEBUD2D_POINT_2F@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateFastShadowIntermediate@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::UpdateShadowIntermediates(CProjectedShadow *this, struct CDrawingContext *a2)
{
  unsigned __int32 v4; // ebx
  signed __int32 updated; // eax
  __int64 v6; // rcx
  __int64 *v7; // rcx
  __int64 v8; // rbx
  void (__fastcall ***v9)(_QWORD, int *); // rcx
  __m128 v10; // xmm7
  float v11; // xmm0_4
  int v12; // eax
  __m128 v13; // xmm2
  __m128 v14; // rt1
  __m128 v15; // xmm5
  float v16; // xmm0_4
  int v17; // eax
  __m128 v18; // xmm2
  __m128 v19; // rt1
  __int64 v20; // r9
  signed __int32 BlurIntermediate; // eax
  __int64 v22; // rcx
  signed __int32 ApproxBlur; // eax
  __int64 v24; // rcx
  signed __int32 FastShadowIntermediate; // eax
  __int64 v26; // rcx
  struct D2D_POINT_2F *v28; // [rsp+28h] [rbp-38h]
  const char *v29; // [rsp+40h] [rbp-20h] BYREF
  int v30; // [rsp+48h] [rbp-18h]
  __int128 v31; // [rsp+90h] [rbp+30h] BYREF
  int v32; // [rsp+A0h] [rbp+40h] BYREF
  int v33; // [rsp+A4h] [rbp+44h]
  unsigned __int64 v34; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  CProjectedShadow::EnsureNoInvalidIntermediates(this);
  CProjectedShadowCaster::EnsureNoInvalidIntermediates(*((CProjectedShadowCaster **)this + 10));
  CProjectedShadowReceiver::EnsureNoInvalidIntermediates(*((CProjectedShadowReceiver **)this + 11));
  if ( *((_DWORD *)this + 82) == 1 )
  {
    if ( !*(_QWORD *)&CProjectedShadow::s_cpFastShadowIntermediate )
    {
      FastShadowIntermediate = CProjectedShadow::GenerateFastShadowIntermediate(this, a2);
      v4 = FastShadowIntermediate;
      if ( FastShadowIntermediate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, FastShadowIntermediate, 0x17Eu, 0LL);
      }
    }
  }
  else if ( *((_DWORD *)this + 82) == 2 || *((_DWORD *)this + 82) == 3 || (unsigned int)(*((_DWORD *)this + 82) - 4) < 2 )
  {
    ApproxBlur = CProjectedShadow::GenerateApproxBlur(this, a2);
    v4 = ApproxBlur;
    if ( ApproxBlur < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, ApproxBlur, 0x186u, 0LL);
    }
  }
  else if ( !*((_QWORD *)this + 46) || *(_QWORD *)(*((_QWORD *)this + 10) + 88LL) > 1uLL )
  {
    updated = CProjectedShadowCaster::UpdateMaskIntermediate(*((CProjectedShadowCaster **)this + 10), a2);
    v4 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, updated, 0x191u, 0LL);
    }
    else
    {
      v7 = (__int64 *)(*((_QWORD *)this + 10) + 80LL);
      *(_QWORD *)&v31 = *((_QWORD *)a2 + 1007);
      v8 = *(_QWORD *)(std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::at(
                         v7,
                         (unsigned __int64 *)&v31)
                     + 40);
      v9 = (void (__fastcall ***)(_QWORD, int *))(v8 + *(int *)(*(_QWORD *)(v8 + 8) + 16LL) + 8LL);
      (**v9)(v9, &v32);
      v10 = (__m128)*((unsigned int *)this + 24);
      v11 = (float)v33 + (float)(v10.m128_f32[0] + v10.m128_f32[0]);
      *(float *)&v31 = v11;
      if ( COERCE_UNSIGNED_INT(fabs(v11)) > 0x497FFFF0 )
      {
        v13 = 0LL;
        v13.m128_f32[0] = (float)(int)v11 - v11;
        v14.m128_f32[0] = FLOAT_N0_5;
        LODWORD(v31) = _mm_cmple_ss(v13, v14).m128_u32[0];
        v12 = (int)v11 - v31;
      }
      else
      {
        *(float *)&v31 = v11 + 6291456.25;
        v12 = (int)((_DWORD)v31 << 10) >> 11;
      }
      v15 = (__m128)COERCE_UNSIGNED_INT((float)v12);
      v16 = (float)v32 + (float)(v10.m128_f32[0] + v10.m128_f32[0]);
      *(float *)&v31 = v16;
      if ( COERCE_UNSIGNED_INT(fabs(v16)) > 0x497FFFF0 )
      {
        v18 = 0LL;
        v18.m128_f32[0] = (float)(int)v16 - v16;
        v19.m128_f32[0] = FLOAT_N0_5;
        LODWORD(v31) = _mm_cmple_ss(v18, v19).m128_u32[0];
        v17 = (int)v16 - v31;
      }
      else
      {
        *(float *)&v31 = v16 + 6291456.25;
        v17 = (int)((_DWORD)v31 << 10) >> 11;
      }
      v34 = _mm_unpacklo_ps((__m128)COERCE_UNSIGNED_INT((float)v17), v15).m128_u64[0];
      *(_QWORD *)&v31 = _mm_unpacklo_ps(v10, v10).m128_u64[0];
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)this + 46);
      LODWORD(v28) = *((_DWORD *)this + 24);
      v20 = *(int *)(*(_QWORD *)(v8 + 8) + 16LL);
      v29 = "DWM ProjectedShadow Blur";
      v30 = 24;
      BlurIntermediate = ShadowHelpers::GenerateBlurIntermediate(
                           (ShadowHelpers *)&v29,
                           a2,
                           (struct CDrawingContext *)&v34,
                           (const struct D2D_SIZE_F *)(v8 + v20 + 8),
                           (struct IBitmapRealization *)&v31,
                           v28,
                           (__int64 *)this + 46);
      v4 = BlurIntermediate;
      if ( BlurIntermediate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, BlurIntermediate, 0x1A2u, 0LL);
      }
    }
  }
  return v4;
}
