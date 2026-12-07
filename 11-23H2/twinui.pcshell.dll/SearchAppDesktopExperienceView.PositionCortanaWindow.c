/*
 * XREFs of ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?CalculateLastActivatedTrayItemRect@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?ComputeCortanaWindowRect@SearchAppDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1_N@Z
 *     ?EnsureInputHostManager@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@SearchAppDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@SearchAppDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?StartActivity@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHH@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SearchAppDesktopExperienceView::PositionCortanaWindow(
        SearchAppDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  LONG v4; // r15d
  int v5; // ebx
  int MonitorInformation; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HMONITOR v9; // rsi
  __int64 v10; // r9
  HMONITOR v11; // r8
  int v12; // eax
  char v13; // r14
  char v14; // r13
  char v15; // r12
  struct tagRECT v16; // xmm6
  LONG v17; // r14d
  HMONITOR v18; // r8
  int v19; // ecx
  int v20; // ecx
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v22; // r8
  unsigned int v23; // eax
  HMONITOR v24; // r8
  HMONITOR v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  HMONITOR v28; // r8
  int v29; // ebx
  int v30; // r11d
  int v31; // ebx
  RECT *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // eax
  int v36; // ecx
  __int64 *v37; // rbx
  __int64 v38; // rax
  int v39; // eax
  bool v41[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v43; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v44; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT v45; // [rsp+60h] [rbp-A8h] BYREF
  struct tagRECT v46; // [rsp+68h] [rbp-A0h] BYREF
  RECT v47; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v48; // [rsp+88h] [rbp-80h] BYREF
  __int128 v49; // [rsp+98h] [rbp-70h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-60h]
  __int128 v51; // [rsp+B8h] [rbp-50h]
  __int128 v52; // [rsp+C8h] [rbp-40h]
  _OWORD v53[4]; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD v54[4]; // [rsp+118h] [rbp+10h] BYREF
  tagRECT rcDst; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v56; // [rsp+138h] [rbp+30h] BYREF
  struct tagRECT v57; // [rsp+148h] [rbp+40h] BYREF
  __int128 v58; // [rsp+158h] [rbp+50h] BYREF
  tagRECT rcSrc2; // [rsp+168h] [rbp+60h] BYREF
  RECT rc; // [rsp+178h] [rbp+70h] BYREF
  RECT rcSrc1; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v62[40]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v41[3] = a3;
  v41[2] = a2;
  v4 = (int)*((float *)this + 43);
  v5 = (int)*((float *)this + 44);
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v62,
    (__int64)"CortanaExperienceManager_PositionCortanaWindow");
  v62[0] = (volatile signed __int32 *)&CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::StartActivity(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v62,
    v4,
    v5);
  *((_BYTE *)this + 198) = 0;
  MonitorInformation = SearchAppDesktopExperienceView::CalculateLastActivatedTrayItemRect(this, &rc);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1796LL;
LABEL_49:
    v10 = (unsigned int)MonitorInformation;
    goto LABEL_50;
  }
  v9 = MonitorFromRect(&rc, 0);
  if ( !v9 )
  {
    v7 = -2147418113;
    v10 = 2147549183LL;
    v8 = 1799LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)v10);
    goto LABEL_64;
  }
  MonitorInformation = SearchAppDesktopExperienceView::GetMonitorInformation(
                         this,
                         v9,
                         &v56,
                         &v57,
                         &v46,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v43,
                         &v41[1]);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1805LL;
    goto LABEL_49;
  }
  v12 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
          (ExperienceManagerUtils *)(unsigned int)(v56.right - v56.left),
          (ExperienceManagerUtils *)v9,
          v11);
  *((_BYTE *)this + 204) = IsWideAtStartupEnabled(v12) != 0;
  v41[0] = 0;
  v13 = 0;
  v14 = 0;
  rcSrc2 = v57;
  v15 = 1;
  v16 = v46;
  if ( (_DWORD)v43 == -1 )
  {
    goto LABEL_31;
  }
  MonitorInformation = SearchAppDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v46);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1820LL;
    goto LABEL_49;
  }
  v17 = (int)*(float *)&v46.top;
  MonitorInformation = GetDpiForMonitor((__int64)v9, 0LL, (__int64)&v42, (__int64)&v45);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1825LL;
    goto LABEL_49;
  }
  v19 = *((_DWORD *)this + 29);
  if ( !v19 )
  {
    goto LABEL_18;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 != 1 )
    {
      v7 = -2147467259;
      goto LABEL_64;
    }
    v4 = v57.right - v57.left;
    v17 = v57.bottom - v57.top;
    goto LABEL_19;
  }
  DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v56, v42);
  if ( v4 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
               (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
               (ExperienceManagerUtils *)v9,
               v22) )
  {
LABEL_18:
    v23 = GetDefaultCortanaWidthWithoutGutter(&v56, v42);
    v4 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v23, (ExperienceManagerUtils *)v9, v24);
  }
LABEL_19:
  if ( v17 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                (ExperienceManagerUtils *)0x1E0,
                (ExperienceManagerUtils *)v9,
                v18) )
  {
    v17 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)0x1E0,
            (ExperienceManagerUtils *)v9,
            v25);
  }
  if ( *((_DWORD *)this + 29) == 1 && *((_DWORD *)this + 30) == 6 && (_DWORD)v43 == 3 )
  {
    v14 = 1;
  }
  MonitorInformation = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v9, v41);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1859LL;
    goto LABEL_49;
  }
  if ( v41[0] || v14 )
  {
    v14 = 1;
    v26 = (unsigned int)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 12))
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 4)));
    v17 += v26;
  }
  v47 = rc;
  v48 = v16;
  rcSrc2 = *(tagRECT *)SearchAppDesktopExperienceView::ComputeCortanaWindowRect(
                         v26,
                         v54,
                         v43,
                         v4,
                         v17,
                         &v48,
                         &v47.left,
                         v14);
  v13 = 1;
LABEL_31:
  v58 = 0LL;
  MonitorInformation = SearchAppDesktopExperienceView::EnsureInputHostManager(this);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1883LL;
    goto LABEL_49;
  }
  v27 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, LONG *))(**((_QWORD **)this + 13) + 40LL))(
          *((_QWORD *)this + 13),
          &v58,
          &v45.top);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1884LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)v27);
  }
  v29 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v9, v28);
  if ( (int)v58 < SDWORD2(v58)
    && SDWORD1(v58) < SHIDWORD(v58)
    && Geometry::CRect::Intersects((Geometry::CRect *)&v58, &rcSrc2)
    && v56.bottom - HIDWORD(v58) <= v29 )
  {
    v31 = v30 - rcSrc2.bottom;
    OffsetRect(&rcSrc2, 0, v30 - rcSrc2.bottom);
    OffsetRect(&rc, 0, v31);
  }
  v32 = &v57;
  if ( v14 )
  {
    v32 = &v56;
  }
  rcSrc1 = *v32;
  rcDst = 0LL;
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
  {
    v15 = 0;
  }
  *((_BYTE *)this + 198) = v15;
  if ( v41[2] )
  {
    if ( v13 )
    {
      v48 = rc;
      v47 = v16;
      v57 = *(struct tagRECT *)((char *)this + 124);
      v56 = rcDst;
      MonitorInformation = SearchAppDesktopExperienceView::ApplyCortanaWindowRegion(
                             this,
                             &v56,
                             &v57,
                             &v47,
                             &v48,
                             v14,
                             *((_BYTE *)this + 112) == 0);
      v7 = MonitorInformation;
      if ( MonitorInformation < 0 )
      {
        v8 = 1929LL;
        goto LABEL_49;
      }
    }
    else
    {
      SearchAppDesktopExperienceView::ResetCortanaWindowRegion(this, v33, v34);
    }
  }
  v35 = *((_DWORD *)this + 30);
  if ( v35 > 9 || (v36 = 582, !_bittest(&v36, v35)) || *((_BYTE *)this + 203) )
  {
    SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
  }
  if ( *((_BYTE *)this + 199) || v41[3] )
  {
    SearchAppDesktopExperienceView::ShowBorder(this, &rcDst);
  }
  SearchAppDesktopExperienceView::GetViewWrapper((__int64)this, (__int64 *)&v44);
  v37 = v44;
  if ( !v44 )
  {
    goto LABEL_62;
  }
  memset_0(&v49, 0, 0x40uLL);
  LODWORD(v49) = rcDst.right - rcDst.left;
  DWORD1(v49) = rcDst.bottom - rcDst.top;
  *(_QWORD *)&v50 = *(_QWORD *)&rcDst.left;
  LODWORD(v51) = 0;
  v38 = *v37;
  v53[0] = v49;
  v53[1] = v50;
  v53[2] = v51;
  v53[3] = v52;
  v39 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v38 + 448))(v37, v53);
  v7 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1963LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)v39);
  }
  else
  {
LABEL_62:
    CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
      (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v62,
      rcDst.left,
      rcDst.top,
      rcDst.right,
      rcDst.bottom);
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v44);
LABEL_64:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v62);
  return v7;
}
