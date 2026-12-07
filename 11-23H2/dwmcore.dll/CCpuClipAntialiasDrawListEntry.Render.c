/*
 * XREFs of ?Render@CCpuClipAntialiasDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?AddDrawList@CCpuClipAntialiasSinkContext@@QEAAXPEAVCDrawListEntry@@MW4Enum@BlendMode@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?FromMilCompositingMode@BlendMode@@YA?AW4Enum@1@W42MilCompositingMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCpuClipAntialiasDrawListEntry::Render(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __m128 *v9; // rdi
  int v10; // eax
  bool v11; // zf
  float v12; // xmm7_4
  float v13; // xmm9_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  signed __int32 CurrentLightBufferForContextNoRef; // eax
  __int64 v17; // rcx
  unsigned __int32 v18; // edi
  __int64 (__fastcall ***v19)(_QWORD); // rdx
  int v20; // r9d
  int v21; // eax
  float v22; // xmm2_4
  unsigned int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  struct CHwLightCollectionBuffer *v27[2]; // [rsp+38h] [rbp-51h] BYREF
  __m128 v28; // [rsp+48h] [rbp-41h] BYREF
  __int128 v29; // [rsp+58h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  if ( (a1[12] & 0x200) != 0 )
  {
    v24 = D2DInterpolationModeFromMilInterpolationMode(*(_DWORD *)(a2 + 332));
    (*(void (__fastcall **)(__int64, _QWORD))(v25 + 64))(v26, v24);
  }
  v4 = *(_QWORD *)(a2 + 200);
  if ( v4 && *(_BYTE *)(v4 + 1912) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 40);
  v6 = *(_QWORD *)(a2 + 904);
  v7 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 48LL))(a1);
  v8 = 0LL;
  v9 = (__m128 *)v7;
  v10 = *(_DWORD *)(v5 + 368);
  v29 = 0LL;
  if ( v10 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 344) + 8LL * (unsigned int)(v10 - 1));
  }
  v11 = *(_DWORD *)(v8 + 68) == 1;
  *(_OWORD *)v27 = *(_OWORD *)(v8 + 52);
  if ( v11 )
  {
    v28.m128_f32[0] = (float)(int)CFloatFPU::CeilingSat(*(float *)v27 - 0.5);
    v28.m128_f32[1] = (float)(int)CFloatFPU::CeilingSat(*((float *)v27 + 1) - 0.5);
    v28.m128_f32[2] = (float)(int)CFloatFPU::CeilingSat(*(float *)&v27[1] - 0.5);
    v28.m128_f32[3] = (float)(int)CFloatFPU::CeilingSat(*((float *)&v27[1] + 1) - 0.5);
    v15 = v28.m128_f32[0];
    LODWORD(v14) = _mm_shuffle_ps(v28, v28, 85).m128_u32[0];
    LODWORD(v13) = _mm_shuffle_ps(v28, v28, 170).m128_u32[0];
    LODWORD(v12) = _mm_shuffle_ps(v28, v28, 255).m128_u32[0];
  }
  else
  {
    v12 = *((float *)&v27[1] + 1);
    v13 = *(float *)&v27[1];
    v14 = *((float *)v27 + 1);
    v15 = *(float *)v27;
  }
  v28 = *v9;
  CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)(v6 - 84), (struct MilRectF *)&v28, (float *)&v29);
  if ( v13 <= *(float *)&v29
    || v12 <= *((float *)&v29 + 1)
    || *((float *)&v29 + 2) <= v15
    || *((float *)&v29 + 3) <= v14 )
  {
    return 0LL;
  }
  CurrentLightBufferForContextNoRef = CLightStack::RetrieveCurrentLightBufferForContextNoRef(
                                        (CLightStack *)(a2 + 560),
                                        (struct CDrawingContext *)a2,
                                        (const struct CMILMatrix *)(a2 + 96),
                                        v27);
  v18 = CurrentLightBufferForContextNoRef;
  if ( CurrentLightBufferForContextNoRef >= 0 )
  {
    v20 = BlendMode::FromMilCompositingMode(*(_DWORD *)(a2 + 340));
    v21 = *(_DWORD *)(a2 + 3248);
    if ( v21 )
    {
      v22 = *(float *)(*(_QWORD *)(a2 + 3264) + 4LL * (unsigned int)(v21 - 1));
    }
    else
    {
      v22 = *(float *)&FLOAT_1_0;
    }
    CCpuClipAntialiasSinkContext::AddDrawList(
      *(_QWORD *)(*(_QWORD *)(a2 + 904) - 16LL),
      (__int64)a1,
      v22,
      v20,
      (__int64 (__fastcall ***)(_QWORD))v27[0],
      v19);
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, CurrentLightBufferForContextNoRef, 0x3DFu, 0LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    67LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasdrawlistentry.cpp",
    (const char *)v18);
  return v18;
}
