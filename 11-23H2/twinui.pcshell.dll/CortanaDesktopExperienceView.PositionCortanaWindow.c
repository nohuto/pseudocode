/*
 * XREFs of ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@CortanaDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?ComputeCortanaWindowRect@CortanaDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z
 *     ?EnsureInputHostManager@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@CortanaDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@CortanaDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsImmersiveSearchEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?StartActivity@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHH@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CortanaDesktopExperienceView::PositionCortanaWindow(
        CortanaDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  int v4; // ebx
  int v5; // esi
  __m128 v6; // xmm2
  float v7; // xmm1_4
  HMONITOR v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int MonitorInformation; // eax
  HMONITOR v13; // r8
  LONG bottom; // rbx^4
  __int64 v15; // r14
  LONG v16; // r13d
  int v17; // eax
  CortanaFlightingHelpers *v18; // rcx
  HMONITOR v19; // r8
  bool v20; // r12
  int v21; // eax
  char v22; // r15
  struct tagRECT v23; // xmm6
  double v24; // xmm1_8
  HMONITOR v25; // r8
  int v26; // eax
  bool v27; // r14
  HMONITOR v28; // r8
  LONG v29; // r14d
  int v30; // r12d
  HMONITOR v31; // r8
  int v32; // edx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v39; // r8
  int v40; // eax
  unsigned int v41; // eax
  HMONITOR v42; // r8
  int v43; // r13d
  HMONITOR v44; // r8
  int v45; // eax
  HMONITOR v46; // r8
  int v47; // ebx
  int v48; // r11d
  int v49; // ebx
  RECT *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  unsigned int v53; // eax
  int v54; // ecx
  __int64 *v55; // rbx
  __int64 v56; // rax
  int v57; // eax
  bool v59[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v60; // [rsp+4Ch] [rbp-BCh] BYREF
  int v61; // [rsp+50h] [rbp-B8h]
  int v62; // [rsp+54h] [rbp-B4h] BYREF
  __int64 *v63; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v64[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v65[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v66[12]; // [rsp+7Ch] [rbp-8Ch] BYREF
  struct tagRECT v67; // [rsp+88h] [rbp-80h] BYREF
  __int128 v68; // [rsp+98h] [rbp-70h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-60h]
  __int128 v70; // [rsp+B8h] [rbp-50h]
  __int128 v71; // [rsp+C8h] [rbp-40h]
  _OWORD v72[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v73[4]; // [rsp+118h] [rbp+10h] BYREF
  tagRECT rcSrc2; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v75; // [rsp+138h] [rbp+30h] BYREF
  tagRECT rcDst; // [rsp+148h] [rbp+40h] BYREF
  struct tagRECT v77; // [rsp+158h] [rbp+50h] BYREF
  __int128 v78; // [rsp+168h] [rbp+60h] BYREF
  RECT rc; // [rsp+178h] [rbp+70h] BYREF
  RECT rcSrc1; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v81[40]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v59[3] = a3;
  v59[0] = a2;
  v4 = (int)*((float *)this + 53);
  v61 = v4;
  v5 = (int)*((float *)this + 54);
  v60 = v5;
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v81,
    (__int64)"CortanaExperienceManager_PositionCortanaWindow");
  v81[0] = (volatile signed __int32 *)&CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::StartActivity(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v81,
    v4,
    v5);
  *((_BYTE *)this + 240) = 0;
  v6 = (__m128)_mm_loadu_si128((const __m128i *)((char *)this + 196));
  rc.left = (int)v6.m128_f32[0];
  v7 = _mm_shuffle_ps(v6, v6, 85).m128_f32[0];
  rc.top = (int)v7;
  rc.right = (int)(float)(_mm_shuffle_ps(v6, v6, 170).m128_f32[0] + v6.m128_f32[0]);
  rc.bottom = (int)(float)(_mm_shuffle_ps(v6, v6, 255).m128_f32[0] + v7);
  v8 = MonitorFromRect(&rc, 0);
  if ( !v8 )
  {
    v9 = -2147418113;
    v10 = 2147549183LL;
    v11 = 2427LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)v10);
    goto LABEL_81;
  }
  MonitorInformation = CortanaDesktopExperienceView::GetMonitorInformation(
                         this,
                         v8,
                         &v77,
                         &v75,
                         (struct tagRECT *)&v64[1],
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v62,
                         &v59[1]);
  v9 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v11 = 2433LL;
LABEL_66:
    v10 = (unsigned int)MonitorInformation;
    goto LABEL_67;
  }
  bottom = v77.bottom;
  v15 = *(_QWORD *)&v77.left;
  v16 = v77.right - v77.left;
  v17 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
          (ExperienceManagerUtils *)(unsigned int)(v77.right - v77.left),
          (ExperienceManagerUtils *)v8,
          v13);
  *((_BYTE *)this + 251) = IsWideAtStartupEnabled(v17) != 0;
  v59[2] = 0;
  v59[1] = 0;
  v20 = 0;
  rcSrc2 = v75;
  v21 = *((_DWORD *)this + 35);
  v22 = 1;
  v23 = *(struct tagRECT *)&v64[1];
  if ( v21 == 3 )
  {
    rcSrc2 = v77;
LABEL_7:
    v20 = 1;
LABEL_47:
    v27 = v59[0];
    goto LABEL_48;
  }
  if ( v21 == 4 )
  {
    rcSrc2.left = 0;
    if ( v16 <= bottom - HIDWORD(v15) )
    {
      v24 = DOUBLE_1_0;
    }
    else
    {
      v24 = DOUBLE_0_5;
    }
    rcSrc2.right = (int)((double)v16 * v24);
    rcSrc2.top = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                   (ExperienceManagerUtils *)0x24,
                   (ExperienceManagerUtils *)v8,
                   v19);
    v26 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)0x55,
            (ExperienceManagerUtils *)v8,
            v25);
    rcSrc2.bottom = rcSrc2.top + v26;
    goto LABEL_7;
  }
  if ( v21 != 6 )
  {
    if ( *((_BYTE *)this + 288) )
    {
      rcSrc2.left = v15 + (int)((double)v16 * 0.5 - (double)v61 * 0.5);
      rcSrc2.right = rcSrc2.left + v61;
      rcSrc2.top = HIDWORD(v15) + (int)((double)(bottom - HIDWORD(v15)) * 0.5 - (double)v60 * 0.5);
      rcSrc2.bottom = rcSrc2.top + v60;
      goto LABEL_47;
    }
    if ( v62 == -1 )
    {
      goto LABEL_47;
    }
    v59[1] = 1;
    MonitorInformation = CortanaDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v64[1]);
    v9 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v11 = 2499LL;
      goto LABEL_66;
    }
    v29 = (int)*((float *)&v64[1] + 1);
    v30 = ExperienceManagerUtils::ScaleByPerMonitorDPI(0LL, (ExperienceManagerUtils *)v8, v28);
    MonitorInformation = GetDpiForMonitor((__int64)v8, 0LL, (__int64)&v60, (__int64)v65);
    v9 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v11 = 2506LL;
      goto LABEL_66;
    }
    v32 = 0;
    v33 = *((_DWORD *)this + 35);
    if ( !v33 )
    {
      goto LABEL_33;
    }
    v34 = v33 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( (unsigned int)(v37 - 1) >= 2 )
            {
              v9 = -2147467259;
              goto LABEL_81;
            }
          }
        }
      }
      else
      {
        v32 = v75.right - v30 - v75.left;
        v29 = v75.bottom - v75.top;
      }
      goto LABEL_34;
    }
    DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v77, v60);
    v40 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
            (ExperienceManagerUtils *)v8,
            v39);
    v31 = (HMONITOR)(unsigned int)v61;
    if ( v61 > v40 )
    {
      v32 = v61;
    }
    else
    {
LABEL_33:
      v41 = GetDefaultCortanaWidthWithoutGutter(&v77, v60);
      v32 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)v41,
              (ExperienceManagerUtils *)v8,
              v42);
    }
LABEL_34:
    v43 = v32 + v30;
    if ( v29 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                  (ExperienceManagerUtils *)0x1E0,
                  (ExperienceManagerUtils *)v8,
                  v31) )
    {
      v29 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)0x1E0,
              (ExperienceManagerUtils *)v8,
              v44);
    }
    v20 = *((_DWORD *)this + 35) == 1 && *((_DWORD *)this + 36) == 6 && v62 == 3;
    MonitorInformation = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, v8, &v59[2]);
    v9 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v11 = 2549LL;
      goto LABEL_66;
    }
    if ( v59[2] || v20 )
    {
      v20 = 1;
      v29 += _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v23, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v23, 4));
    }
    v67 = v23;
    rcSrc2 = *(tagRECT *)CortanaDesktopExperienceView::ComputeCortanaWindowRect(
                           (__int64)this,
                           v73,
                           v62,
                           v43,
                           v29,
                           &v67,
                           v20);
    goto LABEL_47;
  }
  if ( !CortanaFlightingHelpers::IsImmersiveSearchEnabled(v18) )
  {
    goto LABEL_47;
  }
  rcSrc2.left = v75.left + (v75.right - v75.left) / 2 - v61 / 2;
  rcSrc2.top = v75.top + (v75.bottom - v75.top) / 2 - v60 / 2;
  rcSrc2.right = v61 / 2 + v75.left + (v75.right - v75.left) / 2;
  rcSrc2.bottom = v75.top + (v75.bottom - v75.top) / 2 + v60 / 2;
  v27 = 0;
LABEL_48:
  v78 = 0LL;
  MonitorInformation = CortanaDesktopExperienceView::EnsureInputHostManager(this);
  v9 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v11 = 2572LL;
    goto LABEL_66;
  }
  v45 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _BYTE *))(**((_QWORD **)this + 16) + 40LL))(
          *((_QWORD *)this + 16),
          &v78,
          v66);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2573LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v45);
  }
  v47 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v8, v46);
  if ( (int)v78 < SDWORD2(v78)
    && SDWORD1(v78) < SHIDWORD(v78)
    && Geometry::CRect::Intersects((Geometry::CRect *)&v78, &rcSrc2)
    && v77.bottom - HIDWORD(v78) <= v47 )
  {
    v49 = v48 - rcSrc2.bottom;
    OffsetRect(&rcSrc2, 0, v48 - rcSrc2.bottom);
    OffsetRect(&rc, 0, v49);
  }
  v50 = &v75;
  if ( v20 )
  {
    v50 = &v77;
  }
  rcSrc1 = *v50;
  rcDst = 0LL;
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
  {
    v22 = 0;
  }
  *((_BYTE *)this + 240) = v22;
  if ( v27 )
  {
    if ( v59[1] )
    {
      v67 = rc;
      v77 = v23;
      v75 = *(struct tagRECT *)((char *)this + 148);
      *(tagRECT *)&v64[1] = rcDst;
      MonitorInformation = CortanaDesktopExperienceView::ApplyCortanaWindowRegion(
                             this,
                             (struct tagRECT *)&v64[1],
                             &v75,
                             &v77,
                             &v67,
                             v20,
                             *((_BYTE *)this + 136) == 0,
                             v8);
      v9 = MonitorInformation;
      if ( MonitorInformation < 0 )
      {
        v11 = 2618LL;
        goto LABEL_66;
      }
    }
    else
    {
      CortanaDesktopExperienceView::ResetCortanaWindowRegion(this, v51, v52);
    }
  }
  v53 = *((_DWORD *)this + 36);
  if ( v53 > 9 || (v54 = 582, !_bittest(&v54, v53)) || *((_BYTE *)this + 249) )
  {
    CortanaDesktopExperienceView::ShowBorder(this, 0LL);
  }
  if ( *((_BYTE *)this + 241) || v59[3] )
  {
    CortanaDesktopExperienceView::ShowBorder(this, &rcDst);
  }
  CortanaDesktopExperienceView::GetViewWrapper((__int64)this, (__int64 *)&v63);
  v55 = v63;
  if ( !v63 )
  {
    goto LABEL_79;
  }
  memset_0(&v68, 0, 0x40uLL);
  LODWORD(v68) = rcDst.right - rcDst.left;
  DWORD1(v68) = rcDst.bottom - rcDst.top;
  *(_QWORD *)&v69 = *(_QWORD *)&rcDst.left;
  LODWORD(v70) = 0;
  v56 = *v55;
  v72[0] = v68;
  v72[1] = v69;
  v72[2] = v70;
  v72[3] = v71;
  v57 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v56 + 448))(v55, v72);
  v9 = v57;
  if ( v57 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2652LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v57);
  }
  else
  {
LABEL_79:
    CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
      (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v81,
      rcDst.left,
      rcDst.top,
      rcDst.right,
      rcDst.bottom);
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
LABEL_81:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v81);
  return v9;
}
