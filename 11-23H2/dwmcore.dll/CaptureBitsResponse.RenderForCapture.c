/*
 * XREFs of ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??$?0UPrimitiveUVDesc@@$0?0$0?0$0A@@?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEAA@AEBV?$span@UPrimitiveUVDesc@@$0?0@1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CaptureBitsResponse::RenderForCapture(CaptureBitsResponse *this)
{
  unsigned __int32 v2; // edi
  COcclusionContext *v3; // r12
  __int64 v4; // r14
  char v5; // r15
  __m128i v6; // xmm1
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v9; // r8
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, __int128 *, char *); // rbx
  struct IDeviceTarget *v12; // rax
  CDrawingContext *v13; // rbx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  struct CVisualTree *v16; // rdx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  CComposeTop *v19; // rcx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  CComposition *v22; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct CDrawingContext *v28; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v29[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+98h] [rbp-70h]
  _OWORD v31[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+E8h] [rbp-20h]
  __int128 v33; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v34; // [rsp+108h] [rbp+0h] BYREF
  __int128 *v35; // [rsp+110h] [rbp+8h]
  __int128 v36; // [rsp+118h] [rbp+10h] BYREF
  int v37; // [rsp+128h] [rbp+20h]
  int v38; // [rsp+12Ch] [rbp+24h]

  v28 = 0LL;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  CMILMatrix::SetToIdentity((CMILMatrix *)v29);
  v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 410));
  v7 = (_QWORD *)*((_QWORD *)this + 6);
  v34 = 0LL;
  v33 = 0LL;
  *(float *)&v35 = (float)*((int *)this + 409);
  HIDWORD(v35) = _mm_cvtepi32_ps(v6).m128_u32[0];
  if ( v7[8] )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v7 + 184LL))(v7) )
    {
      v4 = *((_QWORD *)this + 6);
    }
    CComposition::ShowHideCursors(g_pComposition, 0);
    v5 = 1;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 406) - 1.0) & _xmm) >= 0.0000011920929 )
    {
      CMILMatrix::Scale((CMILMatrix *)v29, *((float *)this + 406), *((float *)this + 406), 1.0);
    }
    CMILMatrix::Translate(
      (CMILMatrix *)v29,
      COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 407)) ^ _xmm),
      COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 408)) ^ _xmm));
    v28 = 0LL;
    CDrawingContext::Create(&v28);
    *((_BYTE *)g_pComposition + 1274) = 1;
    v31[0] = v29[0];
    v31[1] = v29[1];
    v31[2] = v29[2];
    v31[3] = v29[3];
    v32 = v30;
    if ( CMILMatrix::Invert((CMILMatrix *)v31, v8, v9) )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v31, (struct MilRectF *)&v34, (float *)&v33);
      v10 = *((_QWORD *)this + 6);
      v34 = 1LL;
      v11 = *(int (__fastcall **)(__int64, __int128 *, char *))(*(_QWORD *)v10 + 200LL);
      v35 = &v33;
      gsl::span<PrimitiveUVDesc const,-1>::span<PrimitiveUVDesc const,-1>(&v36, &v34);
      if ( v11(v10, &v36, (char *)this + 72) >= 0 )
      {
        v3 = (CaptureBitsResponse *)((char *)this + 72);
      }
    }
    else
    {
      v33 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    }
    v12 = (struct IDeviceTarget *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
    v13 = v28;
    v14 = CDrawingContext::BeginFrame(v28, v12, (const struct CMILMatrix *)v29, &stru_180354EF8, 0LL);
    v2 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x19Eu, 0LL);
    }
    else
    {
      ++dword_1803E59F8;
      v16 = (struct CVisualTree *)*((_QWORD *)this + 6);
      v37 = 0;
      v38 = 0;
      v36 = v33;
      v17 = CDrawingContext::DrawVisualTree(v13, v16, (__int64)&v36, v3, 2, 0, 0LL);
      v2 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x1A7u, 0LL);
        goto LABEL_24;
      }
      if ( v4 )
      {
        v19 = *(CComposeTop **)(v4 + 4744);
        if ( v19 )
        {
          v24 = CComposeTop::FullRender(v19, v13, (const struct CMILMatrix *)v29, (__int64)&v33);
          v2 = v24;
          if ( v24 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x1B5u, 0LL);
LABEL_24:
            CDrawingContext::EndFrame(v13);
            goto LABEL_17;
          }
        }
      }
      v20 = CDrawingContext::EndFrame(v13);
      v2 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x1BAu, 0LL);
        goto LABEL_17;
      }
      if ( g_LockAndReadOffscreenTarget )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
        v27 = *(int *)(*(_QWORD *)(v26 + 8) + 16LL) + v26 + 8;
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v27 + 24LL))(
          v27,
          ((unsigned __int64)v13 + 24) & -(__int64)(v13 != 0LL));
      }
    }
  }
  if ( v5 )
  {
LABEL_17:
    v22 = g_pComposition;
    *((_BYTE *)g_pComposition + 1274) = 0;
    CComposition::RestoreCursors(v22);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v28);
  return v2;
}
