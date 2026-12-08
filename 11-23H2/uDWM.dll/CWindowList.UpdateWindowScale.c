/*
 * XREFs of ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?OnClientGlassChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CacheHighContrastStateInDwm@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapToSnapAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?SetMouseCapture@CButton@@QEAAX_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateRect@?$consume_Udwm_Transitions_ITransitionManager@UITransitionManager@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@AEBW4ShellTransition@Transitions@Udwm@3@@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     floor
 *     PixelAligningFactor
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CWindowList::UpdateWindowScale(
        struct CWindowData **this,
        struct CWindowData *a2,
        __int64 a3,
        int *a4)
{
  int v4; // r13d
  LONG v7; // r15d
  char v8; // r12
  double v9; // xmm6_8
  double v10; // xmm9_8
  float v11; // xmm1_4
  float v12; // xmm1_4
  int v13; // esi
  int v14; // edi
  float v15; // xmm7_4
  struct tagRECT *v16; // rcx
  __int64 v17; // rdi
  struct CWindowData *v18; // rax
  _DWORD *v20; // rdx
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // edx
  int left; // esi
  LONG top; // r8d
  LONG bottom; // ecx
  LONG v27; // r9d
  _DWORD *v28; // rax
  struct tagPOINT v29; // rax
  struct tagPOINT *v30; // rcx
  CButton *v31; // rcx
  CBaseObject *v32; // rsi
  int v33; // eax
  __int64 i; // rdi
  CWindowIconic *v35; // rcx
  int v36; // eax
  unsigned int j; // edi
  unsigned int k; // edi
  __int64 v39; // rdx
  CWindowList *v40; // rcx
  CTopLevelWindow *v41; // rcx
  int v42; // edi
  int v43; // edi
  int v44; // esi
  int v45; // esi
  __int64 v46; // rcx
  double v47; // xmm1_8
  float v48; // xmm2_4
  float v49; // xmm1_4
  CBaseObject *v50; // rcx
  __int64 v51; // rcx
  int updated; // eax
  unsigned int v53; // edi
  CTopLevelWindow3D *v54; // rcx
  int v55; // eax
  unsigned int v56; // edi
  LONG v57; // eax
  bool v58; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+38h] [rbp-C0h] BYREF
  struct tagPOINT v60; // [rsp+40h] [rbp-B8h] BYREF
  struct tagPOINT v61; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v62; // [rsp+50h] [rbp-A8h] BYREF
  double v63; // [rsp+60h] [rbp-98h] BYREF
  struct tagRECT v64; // [rsp+68h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v4 = a3;
  v7 = 0;
  v8 = 0;
  v9 = *((double *)a2 + 42);
  v10 = v9;
  v11 = v9;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 83) - v11) & _xmm) > 0.0000011920929 )
  {
    *((float *)a2 + 83) = v11;
    v8 = 1;
  }
  if ( v9 == 1.0 )
  {
    v12 = FLOAT_1_0;
    if ( *((float *)a2 + 52) != 1.0 || *((float *)a2 + 53) != 1.0 )
    {
      *((_DWORD *)a2 + 53) = 1065353216;
      *((_DWORD *)a2 + 52) = 1065353216;
      v8 = 1;
    }
  }
  else
  {
    v42 = 0;
    if ( *((_DWORD *)a2 + 56) - *((_DWORD *)a2 + 54) >= 0 )
    {
      v42 = *((_DWORD *)a2 + 56) - *((_DWORD *)a2 + 54);
    }
    v43 = v42 - *((_DWORD *)a2 + 67) - *((_DWORD *)a2 + 66);
    v44 = 0;
    if ( *((_DWORD *)a2 + 57) - *((_DWORD *)a2 + 55) >= 0 )
    {
      v44 = *((_DWORD *)a2 + 57) - *((_DWORD *)a2 + 55);
    }
    v45 = v44 - *((_DWORD *)a2 + 69) - *((_DWORD *)a2 + 68);
    if ( v45 && v43 )
    {
      PixelAligningFactor((__int64)this, v43, &v63, (double *)&v61);
      PixelAligningFactor(v46, v45, (double *)&v62, (double *)&v60);
      if ( *(double *)&v61 <= 0.02 && *(double *)&v60 <= 0.02 )
      {
        v47 = ((double)v43 / (double)v45 - v63 / *(double *)&v62) / ((double)v43 / (double)v45);
        if ( v47 < 0.0 )
        {
          *(_QWORD *)&v47 ^= _xmm;
        }
        if ( v47 <= 0.02 )
        {
          v10 = v9;
        }
      }
      v48 = v9;
      v49 = v10;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 52) - v48) & _xmm) > 0.0000011920929
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 53) - v49) & _xmm) > 0.0000011920929 )
      {
        *((float *)a2 + 52) = v48;
        *((float *)a2 + 53) = v49;
        v8 = 1;
      }
    }
    v12 = FLOAT_1_0;
  }
  v13 = *((_DWORD *)a2 + 56) - *((_DWORD *)a2 + 54);
  if ( v13 < 0 )
  {
    v13 = 0;
  }
  v14 = *((_DWORD *)a2 + 57) - *((_DWORD *)a2 + 55);
  if ( v14 < 0 )
  {
    v14 = 0;
  }
  v15 = *((float *)a2 + 83);
  if ( v15 != v12 )
  {
    v13 = (int)floor((float)((float)v13 * v15) + 0.5);
    v14 = (int)floor((float)((float)v14 * v15) + 0.5);
  }
  *((_DWORD *)a2 + 14) = v13 + *((_DWORD *)a2 + 12);
  v16 = (struct tagRECT *)(unsigned int)(v14 + *((_DWORD *)a2 + 13));
  *((_DWORD *)a2 + 15) = (_DWORD)v16;
  v17 = *((_QWORD *)a2 + 55);
  if ( !v17 )
  {
    goto LABEL_13;
  }
  v20 = *(_DWORD **)(v17 + 752);
  v21 = v20[14] - v20[12];
  if ( v21 < 0 )
  {
    v21 = 0;
  }
  LODWORD(v59) = v21;
  v22 = v20[15] - v20[13];
  if ( v22 < 0 )
  {
    v22 = 0;
  }
  HIDWORD(v59) = v22;
  if ( *(_DWORD *)(v17 + 128) != v21 || *(_DWORD *)(v17 + 132) != v22 )
  {
    *(_QWORD *)(v17 + 128) = v59;
    if ( (*(_BYTE *)(v17 + 92) & 1) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v17 + 24LL))(v17, 16LL, a3, a4);
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v17 + 24LL))(v17, 2LL, a3, a4);
  }
  v60 = *(struct tagPOINT *)(v17 + 272);
  if ( (*(_BYTE *)(v17 + 624) & 0x20) != 0 )
  {
    v64 = *(struct tagRECT *)(v17 + 676);
    bottom = v64.bottom;
    LODWORD(v59) = v64.right;
    top = v64.top;
    left = v64.left;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    LODWORD(v59) = 0;
    if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 26) )
    {
      left = 0;
      top = 0;
    }
    else
    {
      v23 = (*(_DWORD *)(*(_QWORD *)(v17 + 752) + 348LL) + 48) / 0x60u;
      left = *(_DWORD *)(v17 + 628) - v23;
      if ( left < 0 )
      {
        left = 0;
      }
      top = *(_DWORD *)(v17 + 632) - v23;
      if ( top < 0 )
      {
        top = 0;
      }
      bottom = *(_DWORD *)(v17 + 640) - v23;
      if ( bottom >= 0 )
      {
        goto LABEL_32;
      }
    }
    bottom = 0;
  }
LABEL_32:
  v64.left = left;
  v27 = v59;
  v64.top = v59;
  v28 = *(_DWORD **)(v17 + 752);
  v64.right = v28[14] - v28[12] - top;
  v64.bottom = v28[15] - v28[13] - bottom;
  v29 = v60;
  *(struct tagRECT *)(*(_QWORD *)&v60 + 304LL) = v64;
  v30 = *(struct tagPOINT **)(*(_QWORD *)&v29 + 248LL);
  if ( v30 )
  {
    v61.x = left;
    v61.y = v27;
    CVisual::SetOffset(v30, &v61);
    v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v60 + 248LL) + 16LL) + 16LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v39 + 16) + 304LL))(
      *(_QWORD *)(v39 + 16),
      *(unsigned int *)(v39 + 24));
    CWindowBorder::SetClipRectangle(
      *(CWindowBorder **)&v60,
      *(struct CRectangleGeometryProxy **)(*(_QWORD *)&v60 + 264LL),
      &v64);
  }
  v31 = *(CButton **)(v17 + 776);
  if ( v31 )
  {
    CButton::SetMouseCapture(v31, 0);
    v50 = *(CBaseObject **)(v17 + 776);
    if ( v50 )
    {
      CBaseObject::Release(v50);
      *(_QWORD *)(v17 + 776) = 0LL;
    }
  }
  v32 = *(CBaseObject **)(v17 + 768);
  if ( v32 )
  {
    *(_QWORD *)(v17 + 768) = 0LL;
    (*(void (__fastcall **)(CBaseObject *))(*(_QWORD *)v32 + 128LL))(v32);
    v51 = *(_QWORD *)(v17 + 768);
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 120LL))(v51);
    }
    CBaseObject::Release(v32);
  }
  v33 = *(_DWORD *)(v17 + 88);
  if ( (v33 & 0x4000000) == 0 )
  {
    *(_DWORD *)(v17 + 88) = v33 | 0x4000000;
    for ( i = *(_QWORD *)(v17 + 24); i; i = *(_QWORD *)(i + 24) )
    {
      if ( (*(_BYTE *)(i + 88) & 1) != 0 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 32LL))(i);
    }
  }
  v35 = (CWindowIconic *)*((_QWORD *)a2 + 61);
  if ( v35 )
  {
    updated = CWindowIconic::UpdateSizeOrMargins(v35, 0);
    v53 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        720LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)updated);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4017LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v53);
      return v53;
    }
  }
  v36 = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 58)
                                                                + 104LL))(
          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
          a2);
  v16 = (struct tagRECT *)retaddr;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      723LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v36);
  }
  for ( j = 0; j < *((_DWORD *)a2 + 130); ++j )
  {
    v16 = *(struct tagRECT **)(*((_QWORD *)a2 + 62) + 8LL * j);
    v64 = v16[4];
    if ( *(struct CWindowData **)&v64.left == a2 && ((v64.right - 1) & 0xFFFFFFFD) == 0 )
    {
      CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated((CSecondaryWindowRepresentation *)v16, (__int64)a2, a3, a4);
    }
  }
  for ( k = 0; k < *((_DWORD *)a2 + 140); ++k )
  {
    v16 = *(struct tagRECT **)(*(_QWORD *)(*((_QWORD *)a2 + 67) + 8LL * k) + 88LL);
    if ( v16 )
    {
      CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)v16, 4096);
    }
  }
LABEL_13:
  if ( v8 || v4 )
  {
    CWindowList::OnClientMarginsChange((CWindowList *)v16, a2);
    CWindowList::OnClientGlassChange(v40, a2);
    v41 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    if ( v41 )
    {
      CTopLevelWindow::OnWindowScaleUpdated(v41);
    }
    v58 = 0;
    v60 = *(struct tagPOINT *)((char *)a2 + 48);
    CWindowPropertyTracker::GetWindowEndPosition(
      (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
      *((HWND *)a2 + 5),
      &v60);
    CAnimationScheduler::OnWindowPositionChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)a2,
      v60,
      &v58);
    if ( !v58 )
    {
      CWindowList::OnPositionChange((CWindowList *)this, a2, 1);
    }
  }
  v18 = this[88];
  if ( v18 == a2
    && (*((_BYTE *)v18 + 677) & 0x10) != 0
    && (v54 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56)) != 0LL
    && *((_DWORD *)v54 + 96) == 10
    && (v55 = CTopLevelWindow3D::StopAnimation(v54, (__int64)a2, a3), v56 = v55, v55 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4055LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v55);
    return v56;
  }
  else
  {
    if ( *((_BYTE *)this + 696) && (*((_DWORD *)a2 + 170) & 0xFFF) == 0x5E )
    {
      LOBYTE(a4) = 1;
      CTopLevelWindow::GetActualWindowRect(*((CTopLevelWindow **)a2 + 55), &v64, 0LL, a4, 1);
      v57 = 0;
      if ( v64.right - v64.left >= 0 )
      {
        v57 = v64.right - v64.left;
      }
      if ( v64.bottom - v64.top >= 0 )
      {
        v7 = v64.bottom - v64.top;
      }
      *(float *)&v62 = (float)v64.left;
      *((float *)&v62 + 1) = (float)v64.top;
      *((float *)&v62 + 2) = (float)v57;
      *((float *)&v62 + 3) = (float)v7;
      winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v60);
      LODWORD(v59) = 6;
      winrt::impl::consume_Udwm_Transitions_ITransitionManager<winrt::Udwm::Transitions::ITransitionManager>::UpdateRect(
        (__int64 **)&v60,
        &v62,
        (unsigned int *)&v59);
      if ( *(double *)&v60 != 0.0 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v60);
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    return 0LL;
  }
}
