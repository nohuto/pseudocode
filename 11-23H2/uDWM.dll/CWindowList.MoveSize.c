/*
 * XREFs of ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UIAnimationsTransitionManager@Private@Transitions@Udwm@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UIWindowStateTransitionManager@Private@Transitions@Udwm@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0CWindowData@@QEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1IScreenRotationRejuvTransitionHandler@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??B?$com_ptr_t@VCAcrylicSheet@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI@@@details@wil@@QEAA_NXZ
 *     ?_ShouldTrack@CAnimationScheduler@@AEAA_NPEBVCWindowData@@PEAVCStoryboard@@_N@Z
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SA?AU1234@XZ
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 *     ?IsReadyForMaximizeSnapPostTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?OnWindowClientContentRectChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@PEBUtagRECT@@2@Z
 *     ?OnWindowMoveSizeChanged@?$consume_Udwm_Transitions_Private_IAnimationsTransitionManager@UIAnimationsTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowSizeChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagSIZE@@PEA_N@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?PropertiesAllowAutoParenting@CWindowData@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapToSnapAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?WindowMaximizeSnapCancel@?$consume_Udwm_Transitions_Private_IWindowStateTransitionManager@UIWindowStateTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowMaximizeSnapPostTransition@?$consume_Udwm_Transitions_Private_IWindowStateTransitionManager@UIWindowStateTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CWindowList::MoveSize(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned int v4; // r12d
  int v5; // ebx
  struct tagPOINT v6; // rdi
  CWindowData *v7; // rax
  CWindowData *v8; // rax
  unsigned __int32 v9; // r15d
  int v11; // esi
  int v12; // r14d
  __int64 v13; // r11
  int v14; // edx
  int *v15; // r9
  struct tagPOINT v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned int v20; // edx
  unsigned int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // r13d
  __int64 v25; // r11
  __int64 v26; // rdx
  __int64 v27; // r8
  LONG x; // r14d
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rsi
  __int64 v31; // rsi
  char v32; // si
  CWindowList *v33; // r13
  winrt::Udwm::Transitions::implementation::TransitionManager *Current; // rax
  _QWORD *v35; // r14
  struct IDwmWindow *v36; // r15
  __int64 v37; // rax
  __int64 v38; // r8
  char *v39; // r9
  __int64 v40; // r8
  int *v41; // r9
  LONG updated; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  int *v46; // r9
  unsigned __int64 v47; // rcx
  CTopLevelWindow3D *v48; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v49; // rax
  _QWORD *v50; // rax
  winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *v51; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v52; // rax
  _QWORD *v53; // rcx
  const char *v54; // r9
  struct tagPOINT v55; // r14
  __int64 v56; // rax
  bool v57; // al
  LONG v58; // r15d
  __int64 v59; // r8
  int *v60; // r9
  winrt::Udwm::Transitions::implementation::TransitionManager *v61; // rax
  _QWORD *v62; // rsi
  __int64 v63; // rax
  __int64 v64; // r8
  char *v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  int *v69; // r9
  __int64 v70; // rax
  winrt::Udwm::Transitions::implementation::TransitionManager *v71; // rax
  _QWORD *v72; // rax
  winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *v73; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v74; // rax
  _QWORD *v75; // rcx
  const char *v76; // r9
  unsigned int v77; // edi
  __int64 v78; // rbx
  __int64 v79; // rax
  int v80; // r9d
  wchar_t **v81; // r10
  WCHAR *v82; // rax
  int v83; // edx
  char v84; // al
  int v85; // eax
  unsigned int v86; // esi
  __int64 v87; // rdx
  __int64 v88; // rax
  char *v89; // rax
  char *v90; // rdi
  struct tagPOINT v91; // rbx
  __int64 v92; // rax
  CWindowList *v93; // rcx
  __int64 v94; // rdx
  __int64 i; // rax
  __int64 v96; // r9
  int v97; // edx
  unsigned int v98; // r8d
  RECT v99; // xmm0
  __int64 v100; // r9
  int v101; // edx
  unsigned int v102; // r8d
  RECT v103; // xmm0
  struct tagPOINT v104; // rcx
  RECT *v105; // rsi
  __int64 v106; // rdi
  char v107; // r15
  unsigned int v108; // ebx
  const struct CStoryboard *v109; // rsi
  CVisual *v110; // rcx
  int v111; // eax
  __int64 v112; // rdx
  __int64 v113; // r8
  int *v114; // r9
  char v115; // al
  __int64 v116; // r8
  int *v117; // r9
  CAcrylicSheet *v118; // rbx
  __int64 v119; // rdx
  __int64 v120; // rdx
  unsigned int v121; // [rsp+20h] [rbp-3F8h]
  unsigned int v122; // [rsp+20h] [rbp-3F8h]
  bool v123[4]; // [rsp+30h] [rbp-3E8h] BYREF
  LONG v124; // [rsp+34h] [rbp-3E4h]
  struct tagPOINT v125; // [rsp+38h] [rbp-3E0h]
  char v126; // [rsp+40h] [rbp-3D8h]
  struct tagPOINT v127; // [rsp+48h] [rbp-3D0h] BYREF
  CWindowList *v128; // [rsp+50h] [rbp-3C8h]
  _RTL_CRITICAL_SECTION *v129; // [rsp+58h] [rbp-3C0h] BYREF
  struct IDwmWindow *v130; // [rsp+60h] [rbp-3B8h]
  struct IDwmWindow *v131; // [rsp+68h] [rbp-3B0h]
  CWindowList *v132; // [rsp+70h] [rbp-3A8h]
  _QWORD *v133; // [rsp+78h] [rbp-3A0h]
  _RTL_CRITICAL_SECTION *v134; // [rsp+80h] [rbp-398h]
  CWindowData *v135; // [rsp+88h] [rbp-390h] BYREF
  struct tagPOINT v136; // [rsp+90h] [rbp-388h]
  struct tagPOINT v137; // [rsp+98h] [rbp-380h]
  __int64 v138; // [rsp+A0h] [rbp-378h] BYREF
  char v139[8]; // [rsp+A8h] [rbp-370h] BYREF
  __int64 v140; // [rsp+B0h] [rbp-368h] BYREF
  char v141[8]; // [rsp+B8h] [rbp-360h] BYREF
  __int64 v142; // [rsp+C0h] [rbp-358h] BYREF
  char v143[8]; // [rsp+C8h] [rbp-350h] BYREF
  struct tagRECT v144; // [rsp+D0h] [rbp-348h] BYREF
  __int64 v145; // [rsp+E0h] [rbp-338h] BYREF
  __int64 v146; // [rsp+E8h] [rbp-330h] BYREF
  char v147[8]; // [rsp+F0h] [rbp-328h] BYREF
  __int64 v148; // [rsp+F8h] [rbp-320h] BYREF
  _BYTE v149[16]; // [rsp+100h] [rbp-318h] BYREF
  _QWORD Buffer[2]; // [rsp+110h] [rbp-308h] BYREF
  __int128 v151; // [rsp+120h] [rbp-2F8h]
  __int128 v152; // [rsp+130h] [rbp-2E8h]
  __int128 v153; // [rsp+140h] [rbp-2D8h]
  __int64 v154; // [rsp+150h] [rbp-2C8h]
  char v155; // [rsp+158h] [rbp-2C0h]
  struct tagRECT v156; // [rsp+170h] [rbp-2A8h] BYREF
  struct tagPOINT v157; // [rsp+180h] [rbp-298h] BYREF
  int v158; // [rsp+188h] [rbp-290h]
  int v159; // [rsp+18Ch] [rbp-28Ch]
  RECT rc1; // [rsp+190h] [rbp-288h] BYREF
  RECT v161; // [rsp+1A0h] [rbp-278h] BYREF
  RECT rc2; // [rsp+1B0h] [rbp-268h] BYREF
  RECT v163; // [rsp+1C0h] [rbp-258h] BYREF
  WCHAR ClassName[264]; // [rsp+1D0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+0h]

  v130 = a2;
  v128 = this;
  v132 = this;
  v131 = a2;
  v4 = 0;
  v129 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = 0;
  v6 = (struct tagPOINT)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !*(_QWORD *)&v6 && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    v7 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          864LL);
    v135 = v7;
    if ( !v7 || (v8 = CWindowData::CWindowData(v7), (v6 = (struct tagPOINT)v8) == 0LL) )
    {
      v5 = -2147024882;
      v121 = 2083;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v121);
      v124 = v5;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xCE2u);
LABEL_11:
      v9 = v124;
LABEL_12:
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v129);
      return v9;
    }
    *((_QWORD *)v8 + 3) = a2;
    (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v8);
    *(_QWORD *)(*(_QWORD *)&v6 + 40LL) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    v5 = CWindowList::SyncWindowData(this, a2, *(struct CWindowData **)&v6);
    if ( v5 < 0 )
    {
      v121 = 2087;
      goto LABEL_8;
    }
  }
  v124 = v5;
  if ( !*(_QWORD *)&v6 )
  {
    v9 = v5;
    goto LABEL_12;
  }
  v123[0] = 0;
  (*(void (__fastcall **)(struct IDwmWindow *, struct tagPOINT *))(*(_QWORD *)a2 + 88LL))(a2, &v157);
  v11 = v157.x - *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
  v12 = v157.y - *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
  v13 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v133 = (_QWORD *)(*(_QWORD *)&v6 + 40LL);
  v14 = 0;
  v15 = (int *)*(unsigned int *)(v13 + 72);
  v16 = v6;
  if ( (_DWORD)v15 )
  {
    while ( **(_QWORD **)(*(_QWORD *)(v13 + 48) + 8LL * (unsigned int)v14) != *(_QWORD *)(*(_QWORD *)&v6 + 40LL) )
    {
      if ( ++v14 >= (unsigned int)v15 )
      {
        goto LABEL_21;
      }
    }
    if ( v14 >= 0 )
    {
      _mm_lfence();
      v17 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 8LL * (unsigned int)v14);
      if ( (*(_BYTE *)(v17 + 40) & 4) != 0 )
      {
        v18 = *(_QWORD *)(v17 + 104);
        v11 = v157.x - v18;
        v12 = v157.y - HIDWORD(v18);
      }
    }
  }
LABEL_21:
  if ( v11 || v12 )
  {
    v125 = v157;
    CAnimationScheduler::OnWindowPositionChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      *(HWND **)&v6,
      v157,
      v123);
    if ( !v123[0] )
    {
      OffsetRect((LPRECT)(*(_QWORD *)&v6 + 216LL), v11, v12);
      v19 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
      v20 = 0;
      v21 = *(_DWORD *)(v19 + 48);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v19 + 24);
        while ( 1 )
        {
          v23 = v22 + 24LL * v20;
          if ( *(_BYTE *)(v23 + 16) )
          {
            if ( *(_QWORD *)(*(_QWORD *)&v6 + 440LL) == *(_QWORD *)v23 )
            {
              break;
            }
          }
          if ( ++v20 >= v21 )
          {
            goto LABEL_31;
          }
        }
        v127 = *(struct tagPOINT *)(*(_QWORD *)&v6 + 216LL);
        CVisual::SetOffset(*(struct tagPOINT **)(v23 + 8), &v127);
      }
LABEL_31:
      CWindowList::OnPositionChange(this, *(struct CWindowData **)&v6, 1);
    }
  }
  v24 = 0;
  if ( v158 - v157.x >= 0 )
  {
    v24 = v158 - v157.x;
  }
  if ( v159 - v157.y >= 0 )
  {
    v4 = v159 - v157.y;
  }
  v25 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v26 = 0LL;
  v27 = *(unsigned int *)(v25 + 72);
  if ( !(_DWORD)v27 )
  {
    goto LABEL_40;
  }
  v15 = *(int **)(v25 + 48);
  while ( **(_QWORD **)&v15[2 * v26] != *v133 )
  {
    v26 = (unsigned int)(v26 + 1);
    if ( (unsigned int)v26 >= (unsigned int)v27 )
    {
      goto LABEL_40;
    }
  }
  if ( (int)v26 >= 0
    && (_mm_lfence(), v31 = *(_QWORD *)(*(_QWORD *)(v25 + 48) + 8 * v26), (*(_BYTE *)(v31 + 40) & 2) != 0) )
  {
    v127 = *(struct tagPOINT *)(v31 + 112);
    v29 = HIDWORD(*(unsigned __int64 *)&v127);
    v30 = HIDWORD(*(unsigned __int64 *)&v127);
    x = v127.x;
  }
  else
  {
LABEL_40:
    x = *(_DWORD *)(*(_QWORD *)&v6 + 224LL) - *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
    v26 = 0LL;
    if ( x < 0 )
    {
      x = 0;
    }
    if ( *(_DWORD *)(*(_QWORD *)&v6 + 228LL) - *(_DWORD *)(*(_QWORD *)&v6 + 220LL) >= 0 )
    {
      LODWORD(v29) = *(_DWORD *)(*(_QWORD *)&v6 + 228LL) - *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
      LODWORD(v30) = v29;
    }
    else
    {
      LODWORD(v29) = 0;
      LODWORD(v30) = 0;
    }
  }
  v125.x = v124;
  v137 = v6;
  v136 = v6;
  v134 = (_RTL_CRITICAL_SECTION *)v6;
  *(struct tagPOINT *)&v144.left = v6;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::GetImpl'::`2'::impl,
         v26,
         v27,
         v15) )
  {
    if ( v24 == x && v4 == (_DWORD)v29 )
    {
      v32 = 0;
      v126 = 0;
      v124 = v125.x;
LABEL_52:
      v33 = v128;
LABEL_189:
      try
      {
        Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v149);
        v35 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>(
                (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))Current,
                &v145);
        v36 = v130;
        v37 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v130 + 24LL))(v130);
        winrt::impl::consume_Udwm_Transitions_Private_IAnimationsTransitionManager<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>::OnWindowMoveSizeChanged(
          v35,
          v37);
        winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v145);
        winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v149);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xD26,
          (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          v39);
        v124 = v125.x;
        v32 = v126;
        v16 = v136;
        v36 = v131;
        v6 = v137;
        v33 = v132;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
        1u,
        v38,
        (int *)v39);
      if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v44, v43, v45, v46)
        && *((_BYTE *)v33 + 681)
        && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v36 + 24LL))(v36) == *((_QWORD *)v33 + 86) )
      {
        *((_BYTE *)v33 + 681) = 0;
        *((_QWORD *)v33 + 86) = 0LL;
        try
        {
          if ( v32
            && (v48 = *(CTopLevelWindow3D **)(*(_QWORD *)&v16 + 448LL)) != 0LL
            && CTopLevelWindow3D::IsReadyForMaximizeSnapPostTransition(v48) )
          {
            v49 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v139);
            v50 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v49,
                    &v138);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapPostTransition(v50);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v138);
            v51 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v139;
          }
          else
          {
            v52 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v141);
            v53 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v52,
                    &v140);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapCancel(v53);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v140);
            v51 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v141;
          }
          winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler(v51);
        }
        catch ( ... )
        {
          v125.x = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD4D,
                     (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                     v54);
          goto LABEL_67;
        }
      }
      v55 = v16;
      v125 = v6;
      goto LABEL_69;
    }
    v32 = 1;
    v126 = 1;
    v127 = (struct tagPOINT)__PAIR64__(v4, v24);
    CAnimationScheduler::OnWindowSizeChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      *(HWND **)&v6,
      (struct tagSIZE)__PAIR64__(v4, v24),
      v123);
    v124 = v125.x;
    if ( v123[0] )
    {
      goto LABEL_52;
    }
    *(_DWORD *)(*(_QWORD *)&v6 + 224LL) = v24 + *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
    *(_DWORD *)(*(_QWORD *)&v6 + 228LL) = v4 + *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
    v33 = v128;
    updated = CWindowList::OnSizeChange((struct CWindowData **)v128, *(struct CWindowData **)&v6, v40, v41);
    v9 = updated;
    v124 = updated;
    v125.x = updated;
    if ( updated >= 0 )
    {
      goto LABEL_189;
    }
    v122 = 3357;
LABEL_56:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v122);
    goto LABEL_12;
  }
  v58 = v124;
  if ( v24 == x && (v125.x = v124, v4 == (_DWORD)v30)
    || (v127 = (struct tagPOINT)__PAIR64__(v4, v24),
        CAnimationScheduler::OnWindowSizeChange(
          *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
          *(HWND **)&v6,
          (struct tagSIZE)__PAIR64__(v4, v24),
          v123),
        v124 = v58,
        v125.x = v58,
        v123[0]) )
  {
    v33 = v128;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)&v6 + 224LL) = v24 + *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
    *(_DWORD *)(*(_QWORD *)&v6 + 228LL) = v4 + *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
    v33 = v128;
    updated = CWindowList::OnSizeChange((struct CWindowData **)v128, *(struct CWindowData **)&v6, v59, v60);
    v9 = updated;
    v124 = updated;
    v125.x = updated;
    if ( updated < 0 )
    {
      v122 = 3424;
      goto LABEL_56;
    }
  }
  try
  {
    v61 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v143);
    v62 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>(
            (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v61,
            &v142);
    v36 = v130;
    v63 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v130 + 24LL))(v130);
    winrt::impl::consume_Udwm_Transitions_Private_IAnimationsTransitionManager<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>::OnWindowMoveSizeChanged(
      v62,
      v63);
    winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v142);
    winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v143);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD69,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v65);
    v124 = v125.x;
    v16 = *(struct tagPOINT *)&v144.left;
    v36 = v131;
    v6 = (struct tagPOINT)v134;
    v33 = v132;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
    1u,
    v64,
    (int *)v65);
  v55 = v16;
  v125 = v6;
  if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v67, v66, v68, v69) )
  {
    v125 = v6;
    if ( *((_BYTE *)v33 + 681) )
    {
      v125 = v6;
      if ( (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v36 + 24LL))(v36) == *((_QWORD *)v33 + 86) )
      {
        *((_BYTE *)v33 + 681) = 0;
        *((_QWORD *)v33 + 86) = 0LL;
        try
        {
          v70 = *(_QWORD *)(*(_QWORD *)&v16 + 448LL);
          if ( !v70 || (*(_DWORD *)(*(_QWORD *)&v16 + 116LL) & 0x20000000) != 0 || *(_BYTE *)(v70 + 536) )
          {
            v74 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v135);
            v75 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v74,
                    &v148);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapCancel(v75);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v148);
            v73 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v135;
          }
          else
          {
            v71 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v147);
            v72 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v71,
                    &v146);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapPostTransition(v72);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v146);
            v73 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v147;
          }
          winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler(v73);
          v55 = v16;
          v125 = v6;
        }
        catch ( ... )
        {
          v125.x = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD8E,
                     (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                     v76);
LABEL_67:
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v129);
          return (unsigned int)v125.x;
        }
      }
    }
  }
LABEL_69:
  if ( !v123[0] )
  {
    v56 = *(_QWORD *)(*(_QWORD *)&v55 + 600LL);
    v57 = v56 && *(char *)(v56 + 673) < 0 && CWindowData::ShouldBeIncludedInOwnerSWR(*(CWindowData **)&v55);
    if ( (*(_BYTE *)(*(_QWORD *)&v55 + 674LL) & 1) != v57 )
    {
      CWindowData::UpdateOwnerLists(*(CWindowData **)&v55, !(*(_BYTE *)(*(_QWORD *)&v55 + 674LL) & 1));
    }
    v77 = 0;
    if ( *(_DWORD *)(*(_QWORD *)&v55 + 632LL) )
    {
      while ( 1 )
      {
        v47 = v77;
        v78 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v55 + 608LL) + 8LL * v77);
        v79 = *(_QWORD *)(v78 + 600);
        if ( !v79
          || *(char *)(v79 + 673) >= 0
          || *(char *)(v78 + 120) < 0 && (*(_DWORD *)(v78 + 680) & 0xFFF) != 0x11
          || !CWindowData::PropertiesAllowAutoParenting(*(CWindowData **)(*(_QWORD *)(*(_QWORD *)&v55 + 608LL)
                                                                        + 8LL * v77)) )
        {
          goto LABEL_107;
        }
        ClassName[0] = 0;
        if ( GetClassNameW(*(HWND *)(v78 + 40), ClassName, 260) )
        {
          break;
        }
LABEL_106:
        v84 = 1;
LABEL_108:
        if ( (*(_BYTE *)(v78 + 674) & 1) != v84 )
        {
          CWindowData::UpdateOwnerLists((CWindowData *)v78, !(*(_BYTE *)(v78 + 674) & 1));
        }
        if ( ++v77 >= *(_DWORD *)(*(_QWORD *)&v55 + 632LL) )
        {
          goto LABEL_111;
        }
      }
      v80 = 0;
      v81 = off_180115EE0;
      while ( 1 )
      {
        v82 = ClassName;
        do
        {
          v47 = *(WCHAR *)((char *)v82 + (char *)*v81 - (char *)ClassName);
          v83 = *v82 - (_DWORD)v47;
          if ( v83 )
          {
            break;
          }
          ++v82;
        }
        while ( (_DWORD)v47 );
        if ( !v83 )
        {
          break;
        }
        ++v80;
        ++v81;
        if ( v80 )
        {
          goto LABEL_106;
        }
      }
LABEL_107:
      v84 = 0;
      goto LABEL_108;
    }
  }
LABEL_111:
  if ( **(_QWORD **)&v55 != v55 )
  {
    v88 = *(_QWORD *)(*(_QWORD *)&v55 + 136LL);
    Buffer[1] = 0LL;
    v151 = 0LL;
    v154 = -1LL;
    v155 = 0;
    v152 = 0LL;
    v153 = 0LL;
    Buffer[0] = v88;
    v89 = (char *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)v33 + 8), Buffer);
    v90 = v89 + 80;
    if ( !v89 )
    {
      v90 = 0LL;
    }
    v91 = v55;
    while ( 1 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&v91 + 672LL) & 1) != 0 )
      {
        v92 = *(_QWORD *)(*(_QWORD *)&v91 + 440LL);
        if ( v92 )
        {
          if ( *(_QWORD *)(v92 + 24) )
          {
            v93 = *(CWindowList **)(*(_QWORD *)&v91 + 24LL);
            if ( v93 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(CWindowList *))(*(_QWORD *)v93 + 440LL))(v93) )
              {
                if ( CWindowData::PropertiesAllowAutoParenting(*(CWindowData **)&v91) )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)&v91 + 677LL) & 0x10) == 0
                    && !*(_QWORD *)(*(_QWORD *)&v91 + 464LL)
                    && (*(_BYTE *)(*(_QWORD *)&v91 + 676LL) & 2) == 0 )
                  {
                    v94 = *(_QWORD *)(*(_QWORD *)&v91 + 600LL);
                    if ( (*(_BYTE *)(v94 + 672) & 1) != 0
                      && *(_QWORD *)(v94 + 440)
                      && (*(_BYTE *)(v94 + 678) & 0x10) == 0 )
                    {
                      for ( i = *(_QWORD *)(*(_QWORD *)&v91 + 8LL); (char *)i != v90; i = *(_QWORD *)(i + 8) )
                      {
                        if ( i == v94 )
                        {
                          goto LABEL_139;
                        }
                        if ( (*(_BYTE *)(i + 672) & 1) != 0 )
                        {
                          v93 = *(CWindowList **)(i + 440);
                          if ( v93 )
                          {
                            if ( *((_QWORD *)v93 + 3) )
                            {
                              if ( *(_QWORD *)(i + 600) == v94 && (*(_BYTE *)(i + 678) & 0x10) != 0 )
                              {
LABEL_139:
                                LOBYTE(v93) = 1;
                                goto LABEL_141;
                              }
                              break;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            LOBYTE(v93) = 0;
LABEL_141:
            if ( (_BYTE)v93 == ((*(_BYTE *)(*(_QWORD *)&v91 + 678LL) & 0x10) != 0) )
            {
              goto LABEL_146;
            }
            v85 = CWindowList::ToggleAutoParenting(v93, *(struct CWindowData **)&v91);
            v86 = v85;
            if ( v85 < 0 )
            {
              break;
            }
          }
        }
      }
      v91 = **(struct tagPOINT **)&v91;
      if ( !*(_QWORD *)&v91 || *(char **)&v91 == v90 || v91 == v55 )
      {
        goto LABEL_146;
      }
    }
    v87 = 8193LL;
    goto LABEL_175;
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v55 + 678LL) & 0x10) != 0 )
  {
    v85 = CWindowList::ToggleAutoParenting((CWindowList *)v47, *(struct CWindowData **)&v55);
    v86 = v85;
    if ( v85 < 0 )
    {
      v87 = 8177LL;
LABEL_175:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v87,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v85);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3483LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v86);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v129);
      return v86;
    }
  }
LABEL_146:
  v96 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v97 = 0;
  v98 = *(_DWORD *)(v96 + 72);
  if ( !v98 )
  {
    goto LABEL_149;
  }
  while ( **(_QWORD **)(*(_QWORD *)(v96 + 48) + 8LL * (unsigned int)v97) != *v133 )
  {
    if ( ++v97 >= v98 )
    {
      goto LABEL_149;
    }
  }
  if ( v97 >= 0
    && (_mm_lfence(),
        v119 = *(_QWORD *)(*(_QWORD *)(v96 + 48) + 8LL * (unsigned int)v97),
        (*(_BYTE *)(v119 + 40) & 8) != 0) )
  {
    v99 = *(RECT *)(v119 + 120);
  }
  else
  {
LABEL_149:
    v99 = *(RECT *)(*(_QWORD *)&v55 + 232LL);
  }
  rc2 = v99;
  v100 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v101 = 0;
  v102 = *(_DWORD *)(v100 + 72);
  if ( !v102 )
  {
    goto LABEL_153;
  }
  while ( **(_QWORD **)(*(_QWORD *)(v100 + 48) + 8LL * (unsigned int)v101) != *v133 )
  {
    if ( ++v101 >= v102 )
    {
      goto LABEL_153;
    }
  }
  if ( v101 >= 0
    && (_mm_lfence(),
        v120 = *(_QWORD *)(*(_QWORD *)(v100 + 48) + 8LL * (unsigned int)v101),
        (*(_BYTE *)(v120 + 40) & 0x10) != 0) )
  {
    v103 = *(RECT *)(v120 + 136);
    v104 = v125;
  }
  else
  {
LABEL_153:
    v103 = *(RECT *)(*(_QWORD *)&v55 + 248LL);
    v104 = v55;
  }
  v163 = v103;
  v105 = (RECT *)(*(_QWORD *)&v104 + 248LL);
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v36 + 96LL))(v36, &rc1);
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v36 + 104LL))(v36, &v161);
  if ( !EqualRect(&rc1, &rc2) || !EqualRect(&v161, &v163) )
  {
    v106 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
    v134 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v107 = 0;
    v108 = 0;
    if ( *(_DWORD *)(v106 + 40) )
    {
      do
      {
        v109 = *(const struct CStoryboard **)(*(_QWORD *)(v106 + 16) + 8LL * v108);
        if ( CAnimationScheduler::_ShouldTrack((CAnimationScheduler *)v108, *(HWND **)&v55, v109, 0) )
        {
          v107 |= (int)CWindowPropertyTracker::OnWindowClientContentRectChange(
                         (CWindowPropertyTracker *)(v106 + 48),
                         v109,
                         *(HWND **)&v55,
                         &rc1,
                         &v161) >= 0;
        }
        ++v108;
      }
      while ( v108 < *(_DWORD *)(v106 + 40) );
      v105 = (RECT *)(*(_QWORD *)&v125 + 248LL);
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( !v107 )
    {
      *(RECT *)(*(_QWORD *)&v55 + 232LL) = rc1;
      *v105 = v161;
      v110 = *(CVisual **)(*(_QWORD *)&v55 + 440LL);
      if ( v110 )
      {
        v111 = *((_DWORD *)v110 + 22);
        if ( (v111 & 0x4000000) == 0 )
        {
          *((_DWORD *)v110 + 22) = v111 | 0x4000000;
          CVisual::PropagateDirtyChildren(v110);
        }
      }
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)&v55 + 440LL)
    || !wil::com_ptr_t<CAcrylicSheet,wil::err_returncode_policy>::operator bool((_QWORD *)v33 + 68)
    || *((_QWORD *)v33 + 88) != v55 )
  {
    goto LABEL_11;
  }
  v115 = *(_BYTE *)(*(_QWORD *)&v55 + 677LL);
  if ( (v115 & 0x40) != 0 )
  {
    if ( v115 < 0 )
    {
      updated = CWindowList::RunAcrylicSheetEndArrangementAnimation(v33, v112, v113);
      v9 = updated;
      if ( updated < 0 )
      {
        v122 = 3535;
        goto LABEL_56;
      }
      goto LABEL_186;
    }
  }
  else
  {
    if ( (v115 & 0x20) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)&v55 + 677LL) = v115 & 0xDF;
      CWindowList::ApplyWindowResizeStateTransition(v33, v112, v113, v114);
    }
    if ( wil::com_ptr_t<CAcrylicSheet,wil::err_returncode_policy>::operator bool((_QWORD *)v33 + 68) )
    {
      v118 = (CAcrylicSheet *)*((_QWORD *)v33 + 68);
      v144 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v156, *(struct CWindowData **)&v55, v116, v117);
      updated = CAcrylicSheet::UpdateRect(v118, &v144);
      v9 = updated;
      if ( updated < 0 )
      {
        v122 = 3530;
        goto LABEL_56;
      }
LABEL_186:
      if ( (*(_BYTE *)(*(_QWORD *)&v55 + 677LL) & 0x10) != 0 )
      {
        CTopLevelWindow::OnIsInWindowMove(
          *(CTopLevelWindow **)(*(_QWORD *)&v55 + 440LL),
          1,
          (const struct tagRECT *)(*(_QWORD *)&v55 + 48LL));
      }
      goto LABEL_12;
    }
  }
  v9 = v124;
  goto LABEL_186;
}
