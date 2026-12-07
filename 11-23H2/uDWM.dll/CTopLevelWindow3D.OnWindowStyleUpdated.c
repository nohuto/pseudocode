/*
 * XREFs of ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 *     ?IsWindowInSystemArrangementAnimation@CTopLevelWindow3D@@AEBA_NXZ
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::OnWindowStyleUpdated(CTopLevelWindow3D *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  char v6; // dl
  int v7; // esi
  char v8; // bp
  unsigned __int8 v9; // di
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int started; // eax
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r14d
  int v23; // eax
  unsigned int v24; // edi
  __int128 v25; // xmm0
  CTopLevelWindow *v26; // rcx
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // r11
  CLivePreview *v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 42);
  v6 = (*(_DWORD *)(v4 + 116) & 0x20000000) != 0;
  v7 = *(_DWORD *)(v4 + 116) & 0x1000000;
  v8 = v7 != 0;
  v9 = (*(_DWORD *)(v4 + 128) & 0x1000) != 0;
  if ( *((_BYTE *)this + 296) == v6 )
  {
    if ( (*(_DWORD *)(v4 + 116) & 0x20000000) != 0 )
    {
      return 0LL;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    if ( *((_BYTE *)this + 536) )
    {
      return 0LL;
    }
    if ( v8 == *((_BYTE *)this + 297) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
        1u,
        v12,
        v13);
      if ( v9 == *((_BYTE *)this + 298) )
      {
        return 0LL;
      }
    }
    v22 = 4;
    if ( v7 )
    {
      v22 = 2;
    }
    if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v11, v10, v12, v13) )
    {
      if ( v9 != *((_BYTE *)this + 298) )
      {
        v22 = (v9 ^ 1) + 12;
      }
    }
    *((_BYTE *)this + 297) = v8;
    *((_BYTE *)this + 298) = v9;
    if ( !CTopLevelWindow3D::ShouldShowTransition(this) )
    {
      return 0LL;
    }
    v23 = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation(this, 1u);
    v24 = v23;
    if ( v23 >= 0 )
    {
      v25 = *(_OWORD *)(*((_QWORD *)this + 42) + 48LL);
      *((_DWORD *)this + 97) = v22;
      *((_OWORD *)this + 20) = v25;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      812LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v23);
    return v24;
  }
  else
  {
    *((_BYTE *)this + 296) = v6;
    *((_BYTE *)this + 297) = v8;
    if ( CTopLevelWindow3D::ShouldShowTransition(this) )
    {
      v15 = *((_QWORD *)this + 42);
      if ( *((_BYTE *)this + 296) )
      {
        if ( (*(_BYTE *)(v15 + 672) & 0x40) == 0 && !CTopLevelWindow3D::IsWindowInSystemArrangementAnimation(this) )
        {
          if ( *((_QWORD *)this + 46) )
          {
            v31 = CTopLevelWindow3D::StopAnimation(this, v16, v17);
            if ( v31 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                749LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
                (const char *)(unsigned int)v31);
            }
          }
          started = CTopLevelWindow3D::StartAnimation((__int64)this, 3);
          v19 = started;
          if ( started < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              751LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)started);
            return v19;
          }
        }
      }
      else
      {
        v26 = *(CTopLevelWindow **)(v15 + 440);
        if ( (*(_BYTE *)(v15 + 675) & 8) != 0 )
        {
          v32 = CTopLevelWindow::ShowWindow(v26, 1);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              758LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)v32);
            return v33;
          }
          *(_BYTE *)(*((_QWORD *)this + 42) + 675LL) &= ~8u;
        }
        else
        {
          v27 = CTopLevelWindow::ShowWindow(v26, 0);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              766LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)v27);
            return v28;
          }
          *((_BYTE *)this + 536) = 1;
          v29 = CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              768LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)v29);
            return v30;
          }
        }
      }
      v20 = CTopLevelWindow3D::OnZOrderUpdated(this, 1);
      v21 = v20;
      if ( v20 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        775LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v20);
      return v21;
    }
    else
    {
      v34 = *((_QWORD *)this + 42);
      v35 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
      if ( *((_BYTE *)v35 + 288)
        && v34
        && CLivePreview::_IsInLivePreview(v35, *((const struct CWindowData **)this + 42)) )
      {
        return 0LL;
      }
      v36 = CTopLevelWindow::ShowWindow(*(CTopLevelWindow **)(v34 + 440), 1);
      v37 = v36;
      if ( v36 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        781LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v36);
      return v37;
    }
  }
}
