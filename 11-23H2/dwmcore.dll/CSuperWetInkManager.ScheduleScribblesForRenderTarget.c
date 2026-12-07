/*
 * XREFs of ?ScheduleScribblesForRenderTarget@CSuperWetInkManager@@QEAAJPEAVIVailRenderTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?Render@CRemoteAppRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?RegisterStrokeOnHost@CSuperWetInkManager@@AEAAJPEAUVailSuperWetStroke@1@PEA_N@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryLookupVailDataForSource@CSuperWetInkManager@@AEAAPEAUVailSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     ?UpdateRenderStateClip@CSuperWetInkManager@@CA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@PEAUD2D_RECT_U@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSuperWetInkManager::ScheduleScribblesForRenderTarget(
        struct ID3D12Device *this,
        __int64 a2,
        __m128i *a3,
        _BYTE *a4)
{
  unsigned int v5; // ebp
  struct CSuperWetSource *lpVtbl; // rdx
  __int64 v9; // rcx
  struct CSuperWetInkManager::VailSuperWetStroke *v10; // r14
  __int64 v11; // r9
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, _QWORD, char *, __int64 *); // rbx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64); // rdi
  unsigned int v20; // eax
  int v21; // eax
  int v22; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v24; // [rsp+60h] [rbp+8h] BYREF
  __int64 v25; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  lpVtbl = (struct CSuperWetSource *)this[1].lpVtbl;
  *a4 = 0;
  if ( !lpVtbl )
  {
    return 0LL;
  }
  v10 = CSuperWetInkManager::TryLookupVailDataForSource((CSuperWetInkManager *)this, lpVtbl);
  if ( *((_QWORD *)v10 + 1) != v11 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)v9 + 496LL) - *((_QWORD *)v10 + 13) >= 0xAuLL )
  {
    CSuperWetInkManager::DeactivateCurrentSource((struct CSuperWetSource **)this);
    return 0LL;
  }
  if ( !*((_BYTE *)v10 + 112) )
  {
    v13 = CSuperWetInkManager::RegisterStrokeOnHost(this, v10, &v24);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        873LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    if ( !v24 )
    {
      return 0LL;
    }
  }
  if ( !CSuperWetInkManager::UpdateRenderStateClip(
          (struct CSuperWetInkManager::VailSuperWetStroke *)((char *)v10 + 88),
          a3,
          0LL,
          (__m128i *)((char *)v10 + 60)) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
        17LL);
    }
    return 0LL;
  }
  v25 = 0LL;
  v15 = *(_QWORD *)v10;
  v16 = *(int (__fastcall **)(__int64, _QWORD, char *, __int64 *))(**(_QWORD **)v10 + 296LL);
  wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(&v25);
  if ( v16(v15, *((_QWORD *)v10 + 2), (char *)v10 + 32, &v25) >= 0 )
  {
    v17 = *(_QWORD *)v10;
    v18 = v25;
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(**(_QWORD **)v10 + 304LL);
    v20 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 1) + 8LL))(*((_QWORD *)v10 + 1));
    v21 = v19(v17, v20, v18);
    v22 = v21;
    if ( v21 >= 0 )
    {
      *a4 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        909LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)v21);
      v5 = v22;
    }
  }
  else
  {
    CSuperWetInkManager::DeactivateCurrentSource((struct CSuperWetSource **)this);
  }
  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>(&v25);
  return v5;
}
