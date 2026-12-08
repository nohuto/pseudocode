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
  __int64 v37; // r8
  char *v38; // r9
  __int64 v39; // r8
  int *v40; // r9
  LONG updated; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int *v45; // r9
  unsigned __int64 v46; // rcx
  CTopLevelWindow3D *v47; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v48; // rax
  _QWORD *v49; // rax
  winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *v50; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v51; // rax
  _QWORD *v52; // rcx
  const char *v53; // r9
  struct tagPOINT v54; // r14
  __int64 v55; // rax
  bool v56; // al
  LONG v57; // r15d
  __int64 v58; // r8
  int *v59; // r9
  winrt::Udwm::Transitions::implementation::TransitionManager *v60; // rax
  _QWORD *v61; // rsi
  __int64 v62; // r8
  char *v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  int *v67; // r9
  __int64 v68; // rax
  winrt::Udwm::Transitions::implementation::TransitionManager *v69; // rax
  _QWORD *v70; // rax
  winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *v71; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v72; // rax
  _QWORD *v73; // rcx
  const char *v74; // r9
  unsigned int v75; // edi
  __int64 v76; // rbx
  __int64 v77; // rax
  int v78; // r9d
  wchar_t **v79; // r10
  WCHAR *v80; // rax
  int v81; // edx
  char v82; // al
  int v83; // eax
  unsigned int v84; // esi
  __int64 v85; // rdx
  __int64 v86; // rax
  char *v87; // rax
  char *v88; // rdi
  struct tagPOINT v89; // rbx
  __int64 v90; // rax
  CWindowList *v91; // rcx
  __int64 v92; // rdx
  __int64 i; // rax
  __int64 v94; // r9
  int v95; // edx
  unsigned int v96; // r8d
  RECT v97; // xmm0
  __int64 v98; // r9
  int v99; // edx
  unsigned int v100; // r8d
  RECT v101; // xmm0
  struct tagPOINT v102; // rcx
  RECT *v103; // rsi
  __int64 v104; // rdi
  char v105; // r15
  unsigned int v106; // ebx
  const struct CStoryboard *v107; // rsi
  CVisual *v108; // rcx
  int v109; // eax
  __int64 v110; // rdx
  __int64 v111; // r8
  int *v112; // r9
  char v113; // al
  __int64 v114; // r8
  int *v115; // r9
  CAcrylicSheet *v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rdx
  unsigned int v119; // [rsp+20h] [rbp-3F8h]
  unsigned int v120; // [rsp+20h] [rbp-3F8h]
  bool v121[4]; // [rsp+30h] [rbp-3E8h] BYREF
  LONG v122; // [rsp+34h] [rbp-3E4h]
  struct tagPOINT v123; // [rsp+38h] [rbp-3E0h]
  char v124; // [rsp+40h] [rbp-3D8h]
  struct tagPOINT v125; // [rsp+48h] [rbp-3D0h] BYREF
  CWindowList *v126; // [rsp+50h] [rbp-3C8h]
  _RTL_CRITICAL_SECTION *v127; // [rsp+58h] [rbp-3C0h] BYREF
  struct IDwmWindow *v128; // [rsp+60h] [rbp-3B8h]
  struct IDwmWindow *v129; // [rsp+68h] [rbp-3B0h]
  CWindowList *v130; // [rsp+70h] [rbp-3A8h]
  _QWORD *v131; // [rsp+78h] [rbp-3A0h]
  _RTL_CRITICAL_SECTION *v132; // [rsp+80h] [rbp-398h]
  CWindowData *v133; // [rsp+88h] [rbp-390h] BYREF
  struct tagPOINT v134; // [rsp+90h] [rbp-388h]
  struct tagPOINT v135; // [rsp+98h] [rbp-380h]
  __int64 v136; // [rsp+A0h] [rbp-378h] BYREF
  char v137[8]; // [rsp+A8h] [rbp-370h] BYREF
  __int64 v138; // [rsp+B0h] [rbp-368h] BYREF
  char v139[8]; // [rsp+B8h] [rbp-360h] BYREF
  __int64 v140; // [rsp+C0h] [rbp-358h] BYREF
  char v141[8]; // [rsp+C8h] [rbp-350h] BYREF
  struct tagRECT v142; // [rsp+D0h] [rbp-348h] BYREF
  __int64 v143; // [rsp+E0h] [rbp-338h] BYREF
  __int64 v144; // [rsp+E8h] [rbp-330h] BYREF
  char v145[8]; // [rsp+F0h] [rbp-328h] BYREF
  __int64 v146; // [rsp+F8h] [rbp-320h] BYREF
  _BYTE v147[16]; // [rsp+100h] [rbp-318h] BYREF
  _QWORD Buffer[2]; // [rsp+110h] [rbp-308h] BYREF
  __int128 v149; // [rsp+120h] [rbp-2F8h]
  __int128 v150; // [rsp+130h] [rbp-2E8h]
  __int128 v151; // [rsp+140h] [rbp-2D8h]
  __int64 v152; // [rsp+150h] [rbp-2C8h]
  char v153; // [rsp+158h] [rbp-2C0h]
  struct tagRECT v154; // [rsp+170h] [rbp-2A8h] BYREF
  struct tagPOINT v155; // [rsp+180h] [rbp-298h] BYREF
  int v156; // [rsp+188h] [rbp-290h]
  int v157; // [rsp+18Ch] [rbp-28Ch]
  RECT rc1; // [rsp+190h] [rbp-288h] BYREF
  RECT v159; // [rsp+1A0h] [rbp-278h] BYREF
  RECT rc2; // [rsp+1B0h] [rbp-268h] BYREF
  RECT v161; // [rsp+1C0h] [rbp-258h] BYREF
  WCHAR ClassName[264]; // [rsp+1D0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+0h]

  v128 = a2;
  v126 = this;
  v130 = this;
  v129 = a2;
  v4 = 0;
  v127 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = 0;
  v6 = (struct tagPOINT)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !*(_QWORD *)&v6 && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    v7 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          864LL);
    v133 = v7;
    if ( !v7 || (v8 = CWindowData::CWindowData(v7), (v6 = (struct tagPOINT)v8) == 0LL) )
    {
      v5 = -2147024882;
      v119 = 2083;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v119);
      v122 = v5;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xCE2u);
LABEL_11:
      v9 = v122;
LABEL_12:
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v127);
      return v9;
    }
    *((_QWORD *)v8 + 3) = a2;
    (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v8);
    *(_QWORD *)(*(_QWORD *)&v6 + 40LL) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    v5 = CWindowList::SyncWindowData(this, a2, *(struct CWindowData **)&v6);
    if ( v5 < 0 )
    {
      v119 = 2087;
      goto LABEL_8;
    }
  }
  v122 = v5;
  if ( !*(_QWORD *)&v6 )
  {
    v9 = v5;
    goto LABEL_12;
  }
  v121[0] = 0;
  (*(void (__fastcall **)(struct IDwmWindow *, struct tagPOINT *))(*(_QWORD *)a2 + 88LL))(a2, &v155);
  v11 = v155.x - *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
  v12 = v155.y - *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
  v13 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v131 = (_QWORD *)(*(_QWORD *)&v6 + 40LL);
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
        v11 = v155.x - v18;
        v12 = v155.y - HIDWORD(v18);
      }
    }
  }
LABEL_21:
  if ( v11 || v12 )
  {
    v123 = v155;
    CAnimationScheduler::OnWindowPositionChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      *(HWND **)&v6,
      v155,
      v121);
    if ( !v121[0] )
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
        v125 = *(struct tagPOINT *)(*(_QWORD *)&v6 + 216LL);
        CVisual::SetOffset(*(struct tagPOINT **)(v23 + 8), &v125);
      }
LABEL_31:
      CWindowList::OnPositionChange(this, *(struct CWindowData **)&v6, 1);
    }
  }
  v24 = 0;
  if ( v156 - v155.x >= 0 )
  {
    v24 = v156 - v155.x;
  }
  if ( v157 - v155.y >= 0 )
  {
    v4 = v157 - v155.y;
  }
  v25 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v26 = 0LL;
  v27 = *(unsigned int *)(v25 + 72);
  if ( !(_DWORD)v27 )
  {
    goto LABEL_40;
  }
  v15 = *(int **)(v25 + 48);
  while ( **(_QWORD **)&v15[2 * v26] != *v131 )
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
    v125 = *(struct tagPOINT *)(v31 + 112);
    v29 = HIDWORD(*(unsigned __int64 *)&v125);
    v30 = HIDWORD(*(unsigned __int64 *)&v125);
    x = v125.x;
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
  v123.x = v122;
  v135 = v6;
  v134 = v6;
  v132 = (_RTL_CRITICAL_SECTION *)v6;
  *(struct tagPOINT *)&v142.left = v6;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::GetImpl'::`2'::impl,
         v26,
         v27,
         v15) )
  {
    if ( v24 == x && v4 == (_DWORD)v29 )
    {
      v32 = 0;
      v124 = 0;
      v122 = v123.x;
LABEL_52:
      v33 = v126;
LABEL_189:
      try
      {
        Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v147);
        v35 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>(
                (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))Current,
                &v143);
        v36 = v128;
        (*(void (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v128 + 24LL))(v128);
        winrt::impl::consume_Udwm_Transitions_Private_IAnimationsTransitionManager<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>::OnWindowMoveSizeChanged(v35);
        winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v143);
        winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v147);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xD26,
          (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          v38);
        v122 = v123.x;
        v32 = v124;
        v16 = v134;
        v36 = v129;
        v6 = v135;
        v33 = v130;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
        1u,
        v37,
        (int *)v38);
      if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v43, v42, v44, v45)
        && *((_BYTE *)v33 + 681)
        && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v36 + 24LL))(v36) == *((_QWORD *)v33 + 86) )
      {
        *((_BYTE *)v33 + 681) = 0;
        *((_QWORD *)v33 + 86) = 0LL;
        try
        {
          if ( v32
            && (v47 = *(CTopLevelWindow3D **)(*(_QWORD *)&v16 + 448LL)) != 0LL
            && CTopLevelWindow3D::IsReadyForMaximizeSnapPostTransition(v47) )
          {
            v48 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v137);
            v49 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v48,
                    &v136);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapPostTransition(v49);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v136);
            v50 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v137;
          }
          else
          {
            v51 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v139);
            v52 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v51,
                    &v138);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapCancel(v52);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v138);
            v50 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v139;
          }
          winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler(v50);
        }
        catch ( ... )
        {
          v123.x = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD4D,
                     (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                     v53);
          goto LABEL_67;
        }
      }
      v54 = v16;
      v123 = v6;
      goto LABEL_69;
    }
    v32 = 1;
    v124 = 1;
    v125 = (struct tagPOINT)__PAIR64__(v4, v24);
    CAnimationScheduler::OnWindowSizeChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      *(HWND **)&v6,
      (struct tagSIZE)__PAIR64__(v4, v24),
      v121);
    v122 = v123.x;
    if ( v121[0] )
    {
      goto LABEL_52;
    }
    *(_DWORD *)(*(_QWORD *)&v6 + 224LL) = v24 + *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
    *(_DWORD *)(*(_QWORD *)&v6 + 228LL) = v4 + *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
    v33 = v126;
    updated = CWindowList::OnSizeChange((struct CWindowData **)v126, *(struct CWindowData **)&v6, v39, v40);
    v9 = updated;
    v122 = updated;
    v123.x = updated;
    if ( updated >= 0 )
    {
      goto LABEL_189;
    }
    v120 = 3357;
LABEL_56:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v120);
    goto LABEL_12;
  }
  v57 = v122;
  if ( v24 == x && (v123.x = v122, v4 == (_DWORD)v30)
    || (v125 = (struct tagPOINT)__PAIR64__(v4, v24),
        CAnimationScheduler::OnWindowSizeChange(
          *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
          *(HWND **)&v6,
          (struct tagSIZE)__PAIR64__(v4, v24),
          v121),
        v122 = v57,
        v123.x = v57,
        v121[0]) )
  {
    v33 = v126;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)&v6 + 224LL) = v24 + *(_DWORD *)(*(_QWORD *)&v6 + 216LL);
    *(_DWORD *)(*(_QWORD *)&v6 + 228LL) = v4 + *(_DWORD *)(*(_QWORD *)&v6 + 220LL);
    v33 = v126;
    updated = CWindowList::OnSizeChange((struct CWindowData **)v126, *(struct CWindowData **)&v6, v58, v59);
    v9 = updated;
    v122 = updated;
    v123.x = updated;
    if ( updated < 0 )
    {
      v120 = 3424;
      goto LABEL_56;
    }
  }
  try
  {
    v60 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v141);
    v61 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>(
            (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v60,
            &v140);
    v36 = v128;
    (*(void (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v128 + 24LL))(v128);
    winrt::impl::consume_Udwm_Transitions_Private_IAnimationsTransitionManager<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>::OnWindowMoveSizeChanged(v61);
    winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v140);
    winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v141);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD69,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v63);
    v122 = v123.x;
    v16 = *(struct tagPOINT *)&v142.left;
    v36 = v129;
    v6 = (struct tagPOINT)v132;
    v33 = v130;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
    1u,
    v62,
    (int *)v63);
  v54 = v16;
  v123 = v6;
  if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v65, v64, v66, v67) )
  {
    v123 = v6;
    if ( *((_BYTE *)v33 + 681) )
    {
      v123 = v6;
      if ( (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v36 + 24LL))(v36) == *((_QWORD *)v33 + 86) )
      {
        *((_BYTE *)v33 + 681) = 0;
        *((_QWORD *)v33 + 86) = 0LL;
        try
        {
          v68 = *(_QWORD *)(*(_QWORD *)&v16 + 448LL);
          if ( !v68 || (*(_DWORD *)(*(_QWORD *)&v16 + 116LL) & 0x20000000) != 0 || *(_BYTE *)(v68 + 536) )
          {
            v72 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v133);
            v73 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v72,
                    &v146);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapCancel(v73);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v146);
            v71 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v133;
          }
          else
          {
            v69 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v145);
            v70 = winrt::Windows::Foundation::IUnknown::as<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>(
                    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v69,
                    &v144);
            winrt::impl::consume_Udwm_Transitions_Private_IWindowStateTransitionManager<winrt::Udwm::Transitions::Private::IWindowStateTransitionManager>::WindowMaximizeSnapPostTransition(v70);
            winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler((winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)&v144);
            v71 = (winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler *)v145;
          }
          winrt::Udwm::Transitions::Private::IScreenRotationRejuvTransitionHandler::~IScreenRotationRejuvTransitionHandler(v71);
          v54 = v16;
          v123 = v6;
        }
        catch ( ... )
        {
          v123.x = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD8E,
                     (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                     v74);
LABEL_67:
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v127);
          return (unsigned int)v123.x;
        }
      }
    }
  }
LABEL_69:
  if ( !v121[0] )
  {
    v55 = *(_QWORD *)(*(_QWORD *)&v54 + 600LL);
    v56 = v55 && *(char *)(v55 + 673) < 0 && CWindowData::ShouldBeIncludedInOwnerSWR(*(CWindowData **)&v54);
    if ( (*(_BYTE *)(*(_QWORD *)&v54 + 674LL) & 1) != v56 )
    {
      CWindowData::UpdateOwnerLists(*(CWindowData **)&v54, !(*(_BYTE *)(*(_QWORD *)&v54 + 674LL) & 1));
    }
    v75 = 0;
    if ( *(_DWORD *)(*(_QWORD *)&v54 + 632LL) )
    {
      while ( 1 )
      {
        v46 = v75;
        v76 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v54 + 608LL) + 8LL * v75);
        v77 = *(_QWORD *)(v76 + 600);
        if ( !v77
          || *(char *)(v77 + 673) >= 0
          || *(char *)(v76 + 120) < 0 && (*(_DWORD *)(v76 + 680) & 0xFFF) != 0x11
          || !CWindowData::PropertiesAllowAutoParenting(*(CWindowData **)(*(_QWORD *)(*(_QWORD *)&v54 + 608LL)
                                                                        + 8LL * v75)) )
        {
          goto LABEL_107;
        }
        ClassName[0] = 0;
        if ( GetClassNameW(*(HWND *)(v76 + 40), ClassName, 260) )
        {
          break;
        }
LABEL_106:
        v82 = 1;
LABEL_108:
        if ( (*(_BYTE *)(v76 + 674) & 1) != v82 )
        {
          CWindowData::UpdateOwnerLists((CWindowData *)v76, !(*(_BYTE *)(v76 + 674) & 1));
        }
        if ( ++v75 >= *(_DWORD *)(*(_QWORD *)&v54 + 632LL) )
        {
          goto LABEL_111;
        }
      }
      v78 = 0;
      v79 = off_180115EE0;
      while ( 1 )
      {
        v80 = ClassName;
        do
        {
          v46 = *(WCHAR *)((char *)v80 + (char *)*v79 - (char *)ClassName);
          v81 = *v80 - (_DWORD)v46;
          if ( v81 )
          {
            break;
          }
          ++v80;
        }
        while ( (_DWORD)v46 );
        if ( !v81 )
        {
          break;
        }
        ++v78;
        ++v79;
        if ( v78 )
        {
          goto LABEL_106;
        }
      }
LABEL_107:
      v82 = 0;
      goto LABEL_108;
    }
  }
LABEL_111:
  if ( **(_QWORD **)&v54 != v54 )
  {
    v86 = *(_QWORD *)(*(_QWORD *)&v54 + 136LL);
    Buffer[1] = 0LL;
    v149 = 0LL;
    v152 = -1LL;
    v153 = 0;
    v150 = 0LL;
    v151 = 0LL;
    Buffer[0] = v86;
    v87 = (char *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)v33 + 8), Buffer);
    v88 = v87 + 80;
    if ( !v87 )
    {
      v88 = 0LL;
    }
    v89 = v54;
    while ( 1 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&v89 + 672LL) & 1) != 0 )
      {
        v90 = *(_QWORD *)(*(_QWORD *)&v89 + 440LL);
        if ( v90 )
        {
          if ( *(_QWORD *)(v90 + 24) )
          {
            v91 = *(CWindowList **)(*(_QWORD *)&v89 + 24LL);
            if ( v91 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(CWindowList *))(*(_QWORD *)v91 + 440LL))(v91) )
              {
                if ( CWindowData::PropertiesAllowAutoParenting(*(CWindowData **)&v89) )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)&v89 + 677LL) & 0x10) == 0
                    && !*(_QWORD *)(*(_QWORD *)&v89 + 464LL)
                    && (*(_BYTE *)(*(_QWORD *)&v89 + 676LL) & 2) == 0 )
                  {
                    v92 = *(_QWORD *)(*(_QWORD *)&v89 + 600LL);
                    if ( (*(_BYTE *)(v92 + 672) & 1) != 0
                      && *(_QWORD *)(v92 + 440)
                      && (*(_BYTE *)(v92 + 678) & 0x10) == 0 )
                    {
                      for ( i = *(_QWORD *)(*(_QWORD *)&v89 + 8LL); (char *)i != v88; i = *(_QWORD *)(i + 8) )
                      {
                        if ( i == v92 )
                        {
                          goto LABEL_139;
                        }
                        if ( (*(_BYTE *)(i + 672) & 1) != 0 )
                        {
                          v91 = *(CWindowList **)(i + 440);
                          if ( v91 )
                          {
                            if ( *((_QWORD *)v91 + 3) )
                            {
                              if ( *(_QWORD *)(i + 600) == v92 && (*(_BYTE *)(i + 678) & 0x10) != 0 )
                              {
LABEL_139:
                                LOBYTE(v91) = 1;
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
            LOBYTE(v91) = 0;
LABEL_141:
            if ( (_BYTE)v91 == ((*(_BYTE *)(*(_QWORD *)&v89 + 678LL) & 0x10) != 0) )
            {
              goto LABEL_146;
            }
            v83 = CWindowList::ToggleAutoParenting(v91, *(struct CWindowData **)&v89);
            v84 = v83;
            if ( v83 < 0 )
            {
              break;
            }
          }
        }
      }
      v89 = **(struct tagPOINT **)&v89;
      if ( !*(_QWORD *)&v89 || *(char **)&v89 == v88 || v89 == v54 )
      {
        goto LABEL_146;
      }
    }
    v85 = 8193LL;
    goto LABEL_175;
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v54 + 678LL) & 0x10) != 0 )
  {
    v83 = CWindowList::ToggleAutoParenting((CWindowList *)v46, *(struct CWindowData **)&v54);
    v84 = v83;
    if ( v83 < 0 )
    {
      v85 = 8177LL;
LABEL_175:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v85,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v83);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3483LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v84);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v127);
      return v84;
    }
  }
LABEL_146:
  v94 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v95 = 0;
  v96 = *(_DWORD *)(v94 + 72);
  if ( !v96 )
  {
    goto LABEL_149;
  }
  while ( **(_QWORD **)(*(_QWORD *)(v94 + 48) + 8LL * (unsigned int)v95) != *v131 )
  {
    if ( ++v95 >= v96 )
    {
      goto LABEL_149;
    }
  }
  if ( v95 >= 0
    && (_mm_lfence(),
        v117 = *(_QWORD *)(*(_QWORD *)(v94 + 48) + 8LL * (unsigned int)v95),
        (*(_BYTE *)(v117 + 40) & 8) != 0) )
  {
    v97 = *(RECT *)(v117 + 120);
  }
  else
  {
LABEL_149:
    v97 = *(RECT *)(*(_QWORD *)&v54 + 232LL);
  }
  rc2 = v97;
  v98 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v99 = 0;
  v100 = *(_DWORD *)(v98 + 72);
  if ( !v100 )
  {
    goto LABEL_153;
  }
  while ( **(_QWORD **)(*(_QWORD *)(v98 + 48) + 8LL * (unsigned int)v99) != *v131 )
  {
    if ( ++v99 >= v100 )
    {
      goto LABEL_153;
    }
  }
  if ( v99 >= 0
    && (_mm_lfence(),
        v118 = *(_QWORD *)(*(_QWORD *)(v98 + 48) + 8LL * (unsigned int)v99),
        (*(_BYTE *)(v118 + 40) & 0x10) != 0) )
  {
    v101 = *(RECT *)(v118 + 136);
    v102 = v123;
  }
  else
  {
LABEL_153:
    v101 = *(RECT *)(*(_QWORD *)&v54 + 248LL);
    v102 = v54;
  }
  v161 = v101;
  v103 = (RECT *)(*(_QWORD *)&v102 + 248LL);
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v36 + 96LL))(v36, &rc1);
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v36 + 104LL))(v36, &v159);
  if ( !EqualRect(&rc1, &rc2) || !EqualRect(&v159, &v161) )
  {
    v104 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
    v132 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v105 = 0;
    v106 = 0;
    if ( *(_DWORD *)(v104 + 40) )
    {
      do
      {
        v107 = *(const struct CStoryboard **)(*(_QWORD *)(v104 + 16) + 8LL * v106);
        if ( CAnimationScheduler::_ShouldTrack((CAnimationScheduler *)v106, *(HWND **)&v54, v107, 0) )
        {
          v105 |= (int)CWindowPropertyTracker::OnWindowClientContentRectChange(
                         (CWindowPropertyTracker *)(v104 + 48),
                         v107,
                         *(HWND **)&v54,
                         &rc1,
                         &v159) >= 0;
        }
        ++v106;
      }
      while ( v106 < *(_DWORD *)(v104 + 40) );
      v103 = (RECT *)(*(_QWORD *)&v123 + 248LL);
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( !v105 )
    {
      *(RECT *)(*(_QWORD *)&v54 + 232LL) = rc1;
      *v103 = v159;
      v108 = *(CVisual **)(*(_QWORD *)&v54 + 440LL);
      if ( v108 )
      {
        v109 = *((_DWORD *)v108 + 22);
        if ( (v109 & 0x4000000) == 0 )
        {
          *((_DWORD *)v108 + 22) = v109 | 0x4000000;
          CVisual::PropagateDirtyChildren(v108);
        }
      }
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)&v54 + 440LL)
    || !wil::com_ptr_t<CAcrylicSheet,wil::err_returncode_policy>::operator bool((_QWORD *)v33 + 68)
    || *((_QWORD *)v33 + 88) != v54 )
  {
    goto LABEL_11;
  }
  v113 = *(_BYTE *)(*(_QWORD *)&v54 + 677LL);
  if ( (v113 & 0x40) != 0 )
  {
    if ( v113 < 0 )
    {
      updated = CWindowList::RunAcrylicSheetEndArrangementAnimation(v33, v110, v111);
      v9 = updated;
      if ( updated < 0 )
      {
        v120 = 3535;
        goto LABEL_56;
      }
      goto LABEL_186;
    }
  }
  else
  {
    if ( (v113 & 0x20) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)&v54 + 677LL) = v113 & 0xDF;
      CWindowList::ApplyWindowResizeStateTransition(v33, v110, v111, v112);
    }
    if ( wil::com_ptr_t<CAcrylicSheet,wil::err_returncode_policy>::operator bool((_QWORD *)v33 + 68) )
    {
      v116 = (CAcrylicSheet *)*((_QWORD *)v33 + 68);
      v142 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v154, *(struct CWindowData **)&v54, v114, v115);
      updated = CAcrylicSheet::UpdateRect(v116, &v142);
      v9 = updated;
      if ( updated < 0 )
      {
        v120 = 3530;
        goto LABEL_56;
      }
LABEL_186:
      if ( (*(_BYTE *)(*(_QWORD *)&v54 + 677LL) & 0x10) != 0 )
      {
        CTopLevelWindow::OnIsInWindowMove(
          *(CTopLevelWindow **)(*(_QWORD *)&v54 + 440LL),
          1,
          (const struct tagRECT *)(*(_QWORD *)&v54 + 48LL));
      }
      goto LABEL_12;
    }
  }
  v9 = v122;
  goto LABEL_186;
}
