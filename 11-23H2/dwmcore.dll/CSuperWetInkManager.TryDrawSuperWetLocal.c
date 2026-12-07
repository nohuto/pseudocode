/*
 * XREFs of ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetSuperWetInkClip@CTreeData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryLookupDataForSource@CSuperWetInkManager@@AEAAPEAUSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     ?UpdateRenderStateClip@CSuperWetInkManager@@CA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@PEAUD2D_RECT_U@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     TryFillRenderState
 */

__int64 __fastcall CSuperWetInkManager::TryDrawSuperWetLocal(
        CSuperWetInkManager *this,
        struct CSuperWetSource *a2,
        const struct CVisualTree **a3,
        __int64 a4,
        bool *a5)
{
  struct CSuperWetInkManager::SuperWetStroke *v7; // rax
  __int64 v8; // rcx
  unsigned __int8 v9; // r10
  const struct CVisualTree *v10; // rdx
  void (__fastcall ***v11)(_QWORD, __int64 *); // rcx
  CVisual *v12; // rax
  __int64 **TreeData; // rax
  __m128 v14; // xmm3
  unsigned __int32 v15; // xmm0_4
  unsigned __int32 v16; // xmm1_4
  __int64 v17; // rcx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(struct CSuperWetSource *, const struct CVisualTree *, __int128 *, __int64 *); // rbx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // [rsp+30h] [rbp-51h] BYREF
  __int64 v25; // [rsp+38h] [rbp-49h] BYREF
  __m128i v26; // [rsp+40h] [rbp-41h] BYREF
  __int128 v27; // [rsp+50h] [rbp-31h] BYREF
  __int128 v28; // [rsp+60h] [rbp-21h] BYREF
  __int128 v29; // [rsp+70h] [rbp-11h] BYREF
  int v30; // [rsp+80h] [rbp-1h]
  int v31; // [rsp+84h] [rbp+3h]
  __m128i v32; // [rsp+8Ch] [rbp+Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  *a5 = 0;
  v7 = CSuperWetInkManager::TryLookupDataForSource(this, a2);
  if ( !v7 || *(_QWORD *)(*(_QWORD *)v8 + 496LL) - *((_QWORD *)v7 + 11) >= 0xAuLL )
  {
    return 0LL;
  }
  TryFillRenderState((CDrawingContext *)a3, v9, 1, (__int64)&v29);
  v30 = 0;
  v31 = 0;
  v10 = a3[4];
  v29 = *(_OWORD *)&_xmm;
  v11 = (void (__fastcall ***)(_QWORD, __int64 *))((char *)v10 + *(int *)(*((_QWORD *)v10 + 1) + 16LL) + 8);
  (**v11)(v11, &v25);
  v26.m128i_i64[0] = 0LL;
  v26.m128i_i64[1] = v25;
  v12 = (CVisual *)(*((__int64 (__fastcall **)(char *))a3[3] + 4))((char *)a3 + 24);
  TreeData = CVisual::FindTreeData(v12, a3[1007]);
  if ( TreeData )
  {
    v14 = (__m128)_mm_loadu_si128((const __m128i *)CTreeData::GetSuperWetInkClip((__int64)TreeData, &v27));
    v15 = _mm_shuffle_ps(v14, v14, 85).m128_u32[0];
    v16 = _mm_shuffle_ps(v14, v14, 170).m128_u32[0];
  }
  else
  {
    v15 = _mm_shuffle_ps(
            TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite,
            TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite,
            85).m128_u32[0];
    v14 = (__m128)TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    v16 = _mm_shuffle_ps(
            TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite,
            TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite,
            170).m128_u32[0];
  }
  *(_QWORD *)&v27 = __PAIR64__(v15, v14.m128_u32[0]);
  DWORD2(v27) = v16;
  HIDWORD(v27) = _mm_shuffle_ps(v14, v14, 255).m128_u32[0];
  if ( !CSuperWetInkManager::UpdateRenderStateClip((struct MilRectF *)&v27, &v26, (CMILMatrix *)(a3 + 12), &v32) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v17, &EVTDESC_COMPUTESCRIBBLE_DRAWSKIPPED, (__int64)a2);
    }
    *a5 = 1;
    return 0LL;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct CSuperWetSource *, const struct CVisualTree *, __int128 *, _QWORD))(*(_QWORD *)a2 + 288LL))(
          a2,
          a3[5],
          &v29,
          0LL) )
  {
    return 0LL;
  }
  v19 = *(_QWORD *)a2;
  v24 = 0LL;
  v20 = *(__int64 (__fastcall **)(struct CSuperWetSource *, const struct CVisualTree *, __int128 *, __int64 *))(v19 + 296);
  wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(&v24);
  v21 = v20(a2, a3[5], &v29, &v24);
  v22 = v21;
  if ( v21 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24) )
    {
      v28 = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, const struct CVisualTree **, __int128 *))(*(_QWORD *)v24 + 80LL))(
              v24,
              a3,
              &v28);
      v22 = v21;
      if ( v21 < 0 )
      {
        v23 = 618LL;
        goto LABEL_19;
      }
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a3[1007] + 184LL))(a3[1007]) )
      {
        *(_OWORD *)((char *)a2 + 72) = v28;
      }
      *a5 = 1;
    }
    else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
        19LL);
    }
    v22 = 0;
    goto LABEL_24;
  }
  v23 = 606LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
    (const char *)(unsigned int)v21);
LABEL_24:
  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>(&v24);
  return v22;
}
