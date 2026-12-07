/*
 * XREFs of ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callers:
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?OnIsInWindowMoveUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartAnimationForMaximizeSnapTransition@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@AEBUtagRECT@@@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartGrowAnimationForThumbnail@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartShowAnimation@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHXZ
 *     ?StartShrinkAnimationForThumbnail@CTopLevelWindow3D@@QEAAJMUtagPOINT@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333333AEBU?$_tlgWrapperByVal@$07@@444@Z
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?AdjustMinimizeInitialPositionIfNeeded@CDisplayModeChangeAnimationHelper@@SAXPEBVCDWMDisplaySet@@AEBUMilPointAndSizeF@@AEBUMilPoint2F@@PEAU4@@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?ConvertTimingFunctionToInterpolationParameters@CTopLevelWindow3D@@AEAA?AUInterpolationParameters@@PEAUTA_TIMINGFUNCTION@@@Z
 *     ?CreateTimelineForTransform@CTopLevelWindow3D@@AEAAJW4WindowTransformAttribute@1@MMMAEBUInterpolationParameters@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?GetAnimationIds@CTopLevelWindow3D@@AEAAJW4WindowAnimationType@1@PEAH1@Z
 *     ?GetFinalMinRect@CTopLevelWindow3D@@SAXPEAUtagRECT@@MPEAUMilPointAndSizeF@@@Z
 *     ?GetScenarioGuid@CTopLevelWindow3D@@AEAAXW4WindowAnimationType@1@PEAU_GUID@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VIDCompositionAnimationStats@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CTopLevelWindow3D::StartAnimation(__int64 a1, int a2)
{
  float v4; // xmm7_4
  float v5; // xmm14_4
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // r13
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int TimelineForTransform; // eax
  int ThemeAnimationTransform; // ebx
  _DWORD *v14; // rax
  int *v15; // r9
  int v16; // edx
  int v17; // r8d
  int v18; // ebx
  int v19; // r14d
  int v20; // r15d
  int v21; // r12d
  int v22; // ecx
  __int64 v23; // rdx
  __m128i v24; // xmm0
  __m128i v25; // xmm6
  unsigned int v26; // eax
  int v27; // ecx
  __int64 v28; // r8
  unsigned int v29; // xmm0_4
  __m128i v30; // xmm12
  unsigned int v31; // eax
  int v32; // ecx
  float v33; // xmm6_4
  __m128i v34; // xmm9
  __m128i v35; // xmm8
  __m128i v36; // xmm10
  unsigned int v37; // eax
  __int64 v38; // rcx
  unsigned __int32 v39; // xmm8_4
  __m128i v40; // xmm11
  unsigned int v41; // eax
  unsigned __int32 v42; // xmm10_4
  __m128i v43; // xmm15
  unsigned __int32 v44; // xmm11_4
  int v45; // eax
  float v46; // xmm15_4
  float v47; // xmm12_4
  float v48; // xmm9_4
  int IsMaximizeSnapAnimationRejuvenationEnabled; // eax
  int v50; // ecx
  float v51; // xmm2_4
  float v52; // xmm1_4
  int v53; // eax
  __int64 v54; // rcx
  unsigned int v55; // eax
  int v56; // r15d
  int v57; // edx
  __int64 Theme; // rax
  unsigned int v59; // esi
  float v60; // r12d
  __int64 v61; // rax
  unsigned int v62; // ebx
  __int64 v63; // r14
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  int *v68; // r9
  int v69; // esi
  bool v70; // bl
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  int *v74; // r9
  float v75; // xmm6_4
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r8
  int *v79; // r9
  unsigned int v80; // ebx
  __int64 v81; // rsi
  __int64 v82; // rax
  int *v83; // r9
  __int64 v84; // rax
  __int128 v85; // xmm1
  __int64 v86; // xmm0_8
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  int *v91; // r9
  int v92; // eax
  int v93; // ecx
  int v94; // eax
  float v95; // xmm2_4
  float v96; // xmm3_4
  float v97; // xmm8_4
  float v98; // xmm2_4
  float v99; // xmm1_4
  float v100; // xmm4_4
  float v101; // xmm10_4
  float v102; // xmm3_4
  float v103; // xmm8_4
  __int64 v104; // rcx
  __int64 v105; // rax
  _QWORD *v106; // r8
  int v107; // eax
  int v109; // eax
  __int64 v110; // rdx
  double v111; // xmm0_8
  double v112; // xmm1_8
  double v113; // xmm2_8
  float v114; // xmm3_4
  int v115; // eax
  int v116; // esi
  bool v117; // zf
  float v118; // xmm3_4
  float v119; // xmm8_4
  float v120; // xmm10_4
  float v121; // xmm11_4
  char v122; // si
  float v123; // xmm0_4
  __int64 v124; // rax
  __m128i v125; // xmm1
  int v126; // ecx
  unsigned int v127; // eax
  float v128; // xmm2_4
  __m128i v129; // xmm0
  __m128i v130; // xmm1
  int v131; // eax
  float v132; // xmm3_4
  unsigned int v133; // eax
  float v134; // xmm4_4
  __m128i v135; // xmm8
  unsigned int v136; // eax
  int v137; // ebx
  __m128i v138; // xmm10
  unsigned int v139; // eax
  int v140; // r14d
  __m128i v141; // xmm11
  int v142; // eax
  float v143; // xmm1_4
  float v144; // xmm3_4
  float v145; // xmm3_4
  float v146; // xmm0_4
  int v147; // esi
  unsigned int v148; // eax
  int v149; // ecx
  CDesktopManager *v150; // rax
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // r9
  float v154; // xmm5_4
  float v155; // xmm3_4
  float v156; // xmm0_4
  float v157; // xmm8_4
  float v158; // xmm3_4
  float v159; // xmm0_4
  float v160; // xmm3_4
  float v161; // xmm8_4
  float v162; // xmm0_4
  float v163; // xmm0_4
  float v164; // xmm2_4
  float v165; // xmm3_4
  float v166; // xmm0_4
  float v167; // xmm3_4
  float v168; // xmm1_4
  float v169; // xmm0_4
  float v170; // xmm2_4
  unsigned int v172; // eax
  int v173; // ecx
  CDesktopManager *v174; // rax
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  double v178; // xmm0_8
  int v179; // eax
  float v180; // xmm3_4
  float v181; // xmm0_4
  unsigned int v182; // eax
  __int64 v183; // rax
  GUID v184; // xmm0
  int v185; // ecx
  float v186; // xmm6_4
  int v187; // r8d
  float v188; // xmm3_4
  float v189; // xmm8_4
  double v190; // xmm1_8
  __m128i v191; // xmm0
  unsigned int v192; // [rsp+28h] [rbp-F0h]
  void *v193; // [rsp+30h] [rbp-E8h]
  void *v194; // [rsp+30h] [rbp-E8h]
  float v195; // [rsp+98h] [rbp-80h]
  unsigned int v196; // [rsp+9Ch] [rbp-7Ch] BYREF
  float v197; // [rsp+A0h] [rbp-78h]
  unsigned __int32 v198; // [rsp+A4h] [rbp-74h]
  _BYTE v199[40]; // [rsp+A8h] [rbp-70h] BYREF
  float v200; // [rsp+D0h] [rbp-48h]
  unsigned __int32 v201; // [rsp+D4h] [rbp-44h]
  int v202; // [rsp+D8h] [rbp-40h] BYREF
  unsigned int v203; // [rsp+E0h] [rbp-38h] BYREF
  unsigned int v204; // [rsp+E4h] [rbp-34h] BYREF
  float v205; // [rsp+E8h] [rbp-30h]
  unsigned int v206; // [rsp+ECh] [rbp-2Ch] BYREF
  float v207; // [rsp+F0h] [rbp-28h] BYREF
  float v208; // [rsp+F4h] [rbp-24h]
  unsigned __int64 v209; // [rsp+F8h] [rbp-20h] BYREF
  unsigned __int32 v210; // [rsp+100h] [rbp-18h] BYREF
  float v211; // [rsp+104h] [rbp-14h] BYREF
  int v212; // [rsp+108h] [rbp-10h] BYREF
  int v213; // [rsp+10Ch] [rbp-Ch] BYREF
  int v214; // [rsp+110h] [rbp-8h] BYREF
  unsigned int v215; // [rsp+114h] [rbp-4h] BYREF
  float v216; // [rsp+118h] [rbp+0h] BYREF
  int v217; // [rsp+11Ch] [rbp+4h] BYREF
  float v218; // [rsp+120h] [rbp+8h] BYREF
  unsigned __int32 v219; // [rsp+124h] [rbp+Ch] BYREF
  unsigned __int32 v220; // [rsp+128h] [rbp+10h] BYREF
  float v221; // [rsp+12Ch] [rbp+14h] BYREF
  int v222; // [rsp+130h] [rbp+18h] BYREF
  int v223; // [rsp+134h] [rbp+1Ch] BYREF
  int v224; // [rsp+138h] [rbp+20h] BYREF
  unsigned int Data1; // [rsp+13Ch] [rbp+24h] BYREF
  float v226; // [rsp+140h] [rbp+28h] BYREF
  int v227; // [rsp+144h] [rbp+2Ch] BYREF
  float v228; // [rsp+148h] [rbp+30h] BYREF
  unsigned __int32 v229; // [rsp+14Ch] [rbp+34h] BYREF
  __int64 v230; // [rsp+150h] [rbp+38h] BYREF
  __int64 v231; // [rsp+158h] [rbp+40h] BYREF
  __int64 v232; // [rsp+160h] [rbp+48h] BYREF
  __int64 v233; // [rsp+168h] [rbp+50h] BYREF
  __int64 v234; // [rsp+170h] [rbp+58h] BYREF
  __int64 v235; // [rsp+178h] [rbp+60h] BYREF
  __int64 v236; // [rsp+180h] [rbp+68h] BYREF
  __int64 v237; // [rsp+188h] [rbp+70h] BYREF
  float v238; // [rsp+190h] [rbp+78h] BYREF
  unsigned __int32 v239; // [rsp+194h] [rbp+7Ch]
  unsigned __int32 v240; // [rsp+198h] [rbp+80h]
  float v241; // [rsp+19Ch] [rbp+84h]
  GUID v242; // [rsp+1A0h] [rbp+88h] BYREF
  _EVENT_DATA_DESCRIPTOR v243; // [rsp+1B0h] [rbp+98h] BYREF
  int *v244; // [rsp+1C0h] [rbp+A8h]
  __int64 v245; // [rsp+1C8h] [rbp+B0h]
  unsigned __int64 *v246; // [rsp+1D0h] [rbp+B8h]
  __int64 v247; // [rsp+1D8h] [rbp+C0h]

  *(_BYTE *)(a1 + 616) = 0;
  v206 = 0;
  v4 = 0.0;
  v5 = 0.0;
  if ( (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    goto LABEL_70;
  }
  v8 = (__int64 *)(a1 + 336);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v9 = *v8;
    v245 = 4LL;
    v247 = 8LL;
    v10 = *(_QWORD *)(v9 + 40);
    v244 = &v202;
    v246 = &v209;
    v209 = v10;
    v202 = a2;
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmAnimation_Start,
      v7,
      3u,
      &v243);
  }
  CTopLevelWindow3D::GetScenarioGuid(v6, a2, &v242);
  v11 = *(_QWORD *)&v242.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v242.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v11 = *(_QWORD *)v242.Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v11 )
  {
    wil::com_ptr_t<IDCompositionAnimationStats,wil::err_returncode_policy>::reset((__int64 *)(a1 + 376));
    if ( (int)DCompositionCreateAnimationStats(a1 + 376) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), 0LL);
    }
  }
  *(_BYTE *)(*v8 + 675) &= ~8u;
  *(_DWORD *)(a1 + 384) = a2;
  *(_OWORD *)(a1 + 304) = 0LL;
  TimelineForTransform = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation((CTopLevelWindow3D *)a1, 1u);
  ThemeAnimationTransform = TimelineForTransform;
  if ( TimelineForTransform < 0 )
  {
    v192 = 1415;
    goto LABEL_260;
  }
  v14 = *(_DWORD **)(a1 + 344);
  v15 = (int *)*v8;
  v16 = *(_DWORD *)(a1 + 320);
  v17 = *(_DWORD *)(a1 + 324);
  v18 = v14[20] - v14[23];
  v19 = v14[21] - v14[25];
  v20 = v14[22];
  v21 = v14[24];
  v22 = *(_DWORD *)(a1 + 328) - v16;
  LODWORD(v14) = v16 + v20;
  v23 = *(unsigned int *)(*v8 + 48);
  v24 = _mm_cvtsi32_si128((unsigned int)v14);
  v25 = _mm_cvtsi32_si128(v17 + v21);
  v26 = 0;
  if ( v22 >= 0 )
  {
    v26 = v22;
  }
  v27 = *(_DWORD *)(a1 + 332) - v17;
  v28 = (unsigned int)v15[13];
  v29 = _mm_cvtepi32_ps(v24).m128_u32[0];
  v30 = _mm_cvtsi32_si128(v26);
  v31 = 0;
  if ( v27 >= 0 )
  {
    v31 = v27;
  }
  v195 = *(float *)&v29;
  v32 = v15[14] - v23;
  v242.Data1 = v29;
  LODWORD(v33) = _mm_cvtepi32_ps(v25).m128_u32[0];
  v34 = _mm_cvtsi32_si128(v31);
  v35 = _mm_cvtsi32_si128(v20 + (int)v23);
  v36 = _mm_cvtsi32_si128(v21 + (int)v28);
  v37 = 0;
  if ( v32 >= 0 )
  {
    v37 = v32;
  }
  v197 = v33;
  v38 = (unsigned int)(v15[15] - v28);
  *(float *)&v242.Data2 = v33;
  v39 = _mm_cvtepi32_ps(v35).m128_u32[0];
  v40 = _mm_cvtsi32_si128(v37);
  v41 = 0;
  if ( (int)v38 >= 0 )
  {
    v41 = v38;
  }
  LODWORD(v200) = v39;
  v42 = _mm_cvtepi32_ps(v36).m128_u32[0];
  v43 = _mm_cvtsi32_si128(v41);
  v44 = _mm_cvtepi32_ps(v40).m128_u32[0];
  v45 = *(_DWORD *)(a1 + 384) - 2;
  v238 = *(float *)&v39;
  v198 = v42;
  v239 = v42;
  v201 = v44;
  v240 = v44;
  LODWORD(v46) = _mm_cvtepi32_ps(v43).m128_u32[0];
  LODWORD(v47) = _mm_cvtepi32_ps(v30).m128_u32[0];
  v241 = v46;
  *(float *)v242.Data4 = v47;
  LODWORD(v48) = _mm_cvtepi32_ps(v34).m128_u32[0];
  *(float *)&v242.Data4[4] = v48;
  if ( (v45 & 0xFFFFFFFD) != 0
    || (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v38, v23, v28, v15) )
  {
    IsMaximizeSnapAnimationRejuvenationEnabled = CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(
                                                   v38,
                                                   v23,
                                                   v28,
                                                   v15);
    v50 = *(_DWORD *)(a1 + 384);
    if ( IsMaximizeSnapAnimationRejuvenationEnabled && v50 == 10 || v50 == 11 )
    {
      v124 = *(_QWORD *)(a1 + 344);
      v125 = *(__m128i *)(v124 + 88);
      v23 = (unsigned int)(*(_DWORD *)(v124 + 80) - *(_DWORD *)(v124 + 92) - *(_DWORD *)(v124 + 88));
      v126 = *(_DWORD *)(v124 + 84) - *(_DWORD *)(v124 + 100) - *(_DWORD *)(v124 + 96);
      v127 = 0;
      v128 = (float)-_mm_cvtsi128_si32(_mm_srli_si128(v125, 8));
      if ( v126 >= 0 )
      {
        v127 = v126;
      }
      v129 = _mm_cvtsi32_si128(v127);
      v130 = _mm_cvtsi32_si128(-_mm_cvtsi128_si32(v125));
      v131 = 0;
      v51 = v128 / _mm_cvtepi32_ps(v129).m128_f32[0];
      if ( (int)v23 >= 0 )
      {
        v131 = v23;
      }
      v52 = _mm_cvtepi32_ps(v130).m128_f32[0] / (float)v131;
    }
    else
    {
      v51 = 0.0;
      v52 = 0.0;
    }
  }
  else
  {
    v51 = FLOAT_0_5;
    v52 = FLOAT_0_5;
  }
  *(float *)(a1 + 524) = v52;
  *(float *)(a1 + 528) = v51;
  *(_DWORD *)(a1 + 532) = 0;
  v53 = CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(a1, v23, v28, v15);
  v54 = 274452LL;
  if ( v53 && (v55 = *(_DWORD *)(a1 + 384), v55 <= 0x12) && _bittest((const int *)&v54, v55) )
  {
    v54 = *v8;
    v33 = *(float *)(a1 + 624);
    v47 = *(float *)(a1 + 628);
    v132 = v47;
    v48 = *(float *)(a1 + 632);
    v133 = v20 + *(_DWORD *)(*v8 + 48);
    v195 = *(float *)(a1 + 620);
    v134 = v48;
    *(float *)&v242.Data1 = v195;
    v197 = v33;
    v135 = _mm_cvtsi32_si128(v133);
    v136 = v21 + *(_DWORD *)(v54 + 52);
    *(float *)&v242.Data2 = v33;
    v137 = v18 - v20;
    *(float *)v242.Data4 = v47;
    v56 = 0;
    *(float *)&v242.Data4[4] = v48;
    v39 = _mm_cvtepi32_ps(v135).m128_u32[0];
    v138 = _mm_cvtsi32_si128(v136);
    v139 = 0;
    if ( v137 >= 0 )
    {
      v139 = v137;
    }
    LODWORD(v200) = v39;
    v140 = v19 - v21;
    v238 = *(float *)&v39;
    v42 = _mm_cvtepi32_ps(v138).m128_u32[0];
    v141 = _mm_cvtsi32_si128(v139);
    v142 = 0;
    if ( v140 >= 0 )
    {
      v142 = v140;
    }
    v198 = v42;
    v44 = _mm_cvtepi32_ps(v141).m128_u32[0];
    v239 = v42;
    v46 = (float)v142;
    v201 = v44;
    v241 = (float)v142;
    v240 = v44;
    if ( (*(_BYTE *)(v54 + 678) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 656) = 1;
    }
    if ( COERCE_FLOAT(LODWORD(v48) & _xmm) < 0.001 || COERCE_FLOAT(LODWORD(v46) & _xmm) < 0.001 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    else if ( (*(_BYTE *)(v54 + 678) & 1) == 0 )
    {
      v143 = *(float *)&v44 / v46;
      if ( (float)(*(float *)&v44 / v46) <= (float)(v47 / v48) )
      {
        v48 = (float)((float)((float)(1.0 / v143) * v47) - v48) + v48;
        *(float *)&v242.Data4[4] = (float)((float)((float)(1.0 / v143) * v47) - v134) + v134;
      }
      else
      {
        v47 = (float)((float)(v48 * v143) - v47) + v47;
        *(float *)v242.Data4 = (float)((float)(v48 * v143) - v132) + v132;
      }
    }
  }
  else
  {
    v56 = 0;
  }
  if ( ((*(_DWORD *)(a1 + 384) - 3) & 0xFFFFFFFD) == 0 )
  {
    GetWindowMinimizeRect(*(_QWORD *)(*v8 + 40), a1 + 304);
    if ( !IsRectEmpty((const RECT *)(a1 + 304)) )
    {
      CTopLevelWindow3D::GetFinalMinRect((struct tagRECT *)(a1 + 304), v48 / v47, (struct MilPointAndSizeF *)&v238);
      v44 = v240;
      v42 = v239;
      *(float *)&v39 = v238;
      v46 = v241;
      v201 = v240;
      v198 = v239;
      v200 = v238;
      goto LABEL_28;
    }
    if ( *(_DWORD *)(a1 + 384) == 3 )
    {
      *(_DWORD *)(a1 + 384) = 6;
      goto LABEL_28;
    }
LABEL_70:
    TimelineForTransform = CTopLevelWindow3D::OnZOrderUpdated((CTopLevelWindow3D *)a1, 0);
    ThemeAnimationTransform = TimelineForTransform;
    if ( TimelineForTransform >= 0 )
    {
      return (unsigned int)ThemeAnimationTransform;
    }
    v192 = 2097;
LABEL_260:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TimelineForTransform, v192);
    return (unsigned int)ThemeAnimationTransform;
  }
LABEL_28:
  v57 = *(_DWORD *)(a1 + 384);
  if ( (unsigned int)(v57 - 7) <= 2 )
  {
    v144 = FLOAT_1_0;
    v5 = *((float *)CDesktopManager::s_pDesktopManagerInstance + 172);
    if ( v57 == 7 )
    {
      v144 = 0.0;
      v4 = FLOAT_1_0;
    }
    *(_DWORD *)v199 = 4;
    memset(&v199[8], 0, 32);
    TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 9, v5, v144, v4, (__int64)v199);
    ThemeAnimationTransform = TimelineForTransform;
    if ( TimelineForTransform < 0 )
    {
      v192 = 1553;
      goto LABEL_260;
    }
    goto LABEL_63;
  }
  if ( (unsigned int)(v57 - 16) <= 1 )
  {
    v183 = *(_QWORD *)(a1 + 344);
    v5 = FLOAT_0_167;
    *(_OWORD *)v199 = xmmword_180129E10;
    *(_QWORD *)&v199[32] = 0x3FF0000000000000LL;
    v184 = *(GUID *)(v183 + 88);
    *(_OWORD *)&v199[16] = xmmword_180129E20;
    v242 = v184;
    if ( v57 == 16 )
    {
      *(_DWORD *)(a1 + 640) -= (int)v195;
      *(_DWORD *)(a1 + 644) -= (int)v33;
    }
    v185 = *(_DWORD *)(a1 + 640);
    v186 = *(float *)(a1 + 636);
    v187 = *(_DWORD *)(a1 + 644);
    v188 = (float)v185 - (float)((float)((float)v185 / v47) * (float)(v186 * v47));
    v189 = (float)v187 - (float)((float)((float)v187 / v48) * (float)(v186 * v48));
    if ( v57 == 16 )
    {
      v190 = 1.0 - v186;
      v191 = _mm_cvtsi32_si128(v187 + *(_DWORD *)v242.Data4);
      *(_DWORD *)(a1 + 648) = (int)((double)(v242.Data1 + v185) * v190);
      *(_DWORD *)(a1 + 652) = (int)(_mm_cvtepi32_pd(v191).m128d_f64[0] * v190);
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, 0.0, v188, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1581;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, 0.0, v189, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1582;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                               a1,
                               6,
                               0.167,
                               1.0,
                               *(float *)(a1 + 636),
                               (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1583;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                               a1,
                               7,
                               0.167,
                               1.0,
                               *(float *)(a1 + 636),
                               (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1584;
        goto LABEL_260;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 648) = 0LL;
      *(_DWORD *)(a1 + 636) = 1065353216;
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, v188, 0.0, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1592;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, v189, 0.0, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1593;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 6, 0.167, v186, 1.0, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1594;
        goto LABEL_260;
      }
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 7, 0.167, v186, 1.0, (__int64)v199);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v192 = 1595;
        goto LABEL_260;
      }
    }
    goto LABEL_63;
  }
  TimelineForTransform = CTopLevelWindow3D::GetAnimationIds(v54, v57, &v204, (int *)&v203);
  ThemeAnimationTransform = TimelineForTransform;
  if ( TimelineForTransform < 0 )
  {
    v192 = 1601;
    goto LABEL_260;
  }
  Theme = CDesktopManager::GetTheme(3);
  LODWORD(v193) = 4;
  TimelineForTransform = GetThemeAnimationProperty(
                           Theme,
                           v204,
                           v203,
                           1LL,
                           (__int64)&v206,
                           (__int64)v193,
                           (__int64)&v196);
  ThemeAnimationTransform = TimelineForTransform;
  if ( TimelineForTransform < 0 )
  {
    v192 = 1608;
    goto LABEL_260;
  }
  v59 = 0;
  v202 = 0;
  if ( !v206 )
  {
LABEL_63:
    v104 = *(_QWORD *)(a1 + 368);
    if ( !v104 )
    {
      v105 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
               WPF::g_pProcessHeap,
               120LL);
      v230 = v105;
      if ( v105 )
      {
        CTimelineBase::CTimelineBase(v105, v5, 0.0, 1.0, 0);
        *v106 = &CTimeline<float>::`vftable';
        *(_QWORD *)(a1 + 368) = v106;
        if ( v106 )
        {
          if ( (int)CDesktopManager::RegisterForGlobalTimeChangeNotification((struct CVisual *)a1) >= 0 )
          {
            ++*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10);
          }
          goto LABEL_68;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 368) = 0LL;
      }
      ThemeAnimationTransform = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x825u);
      return (unsigned int)ThemeAnimationTransform;
    }
    *(_QWORD *)(v104 + 48) = *(_QWORD *)(v104 + 32);
    *(_WORD *)(v104 + 72) = 256;
    CDesktopManager::s_fTimelineDirty = 1;
    *(double *)(v104 + 24) = v5;
LABEL_68:
    v107 = *(_DWORD *)(a1 + 88);
    if ( (v107 & 0x1000) == 0 )
    {
      *(_DWORD *)(a1 + 88) = v107 | 0x1000;
      CVisual::PropagateDirtyChildren((CVisual *)a1);
    }
    goto LABEL_70;
  }
  v60 = v241;
  while ( 1 )
  {
    v61 = CDesktopManager::GetTheme(3);
    LODWORD(v194) = 0;
    if ( (unsigned int)GetThemeAnimationTransform(v61, v204, v203, v59, 0LL, (__int64)v194, (__int64)&v196) == -2147024662 )
    {
      break;
    }
LABEL_62:
    v202 = ++v59;
    if ( v59 >= v206 )
    {
      goto LABEL_63;
    }
  }
  v62 = v196;
  memset(&v199[8], 0, 32);
  *(_DWORD *)v199 = 0;
  v63 = (*(__int64 (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
          WPF::g_pProcessHeap,
          v196);
  v64 = CDesktopManager::GetTheme(3);
  LODWORD(v194) = v62;
  ThemeAnimationTransform = GetThemeAnimationTransform(v64, v204, v203, v59, v63, (__int64)v194, (__int64)&v196);
  if ( ThemeAnimationTransform >= 0 )
  {
    v69 = *(_DWORD *)v63;
    v70 = (unsigned int)(*(_DWORD *)v63 - 1) <= 1;
    if ( ((unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v66, v65, v67, v68)
       || (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v72, v71, v73, v74))
      && !v69 )
    {
      v70 = 1;
    }
    if ( !v70 )
    {
      goto LABEL_61;
    }
    v75 = (float)*(int *)(v63 + 12) / 1000.0;
    v76 = CDesktopManager::GetTheme(4);
    if ( (unsigned int)GetThemeTimingFunction(v76, *(unsigned int *)(v63 + 4), 0LL, 0LL, (__int64)&v196) == -2147024662 )
    {
      v80 = v196;
      v81 = (*(__int64 (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
              WPF::g_pProcessHeap,
              v196);
      v82 = CDesktopManager::GetTheme(4);
      ThemeAnimationTransform = GetThemeTimingFunction(v82, *(unsigned int *)(v63 + 4), v81, v80, (__int64)&v196);
      if ( ThemeAnimationTransform < 0 )
      {
        v182 = 1651;
        goto LABEL_233;
      }
      v84 = CTopLevelWindow3D::ConvertTimingFunctionToInterpolationParameters(a1, (__int64)&v243, v81, v83);
      v85 = *(_OWORD *)(v84 + 16);
      *(_OWORD *)v199 = *(_OWORD *)v84;
      v86 = *(_QWORD *)(v84 + 32);
      v87 = *(_QWORD *)WPF::g_pProcessHeap;
      *(_QWORD *)&v199[32] = v86;
      *(_OWORD *)&v199[16] = v85;
      (*(void (__fastcall **)(WPF::HeapBase *, __int64))(v87 + 32))(WPF::g_pProcessHeap, v81);
      v56 = *(_DWORD *)v199;
    }
    if ( !*(_DWORD *)v63 )
    {
      if ( (*(_BYTE *)(v63 + 16) & 1) == 0 )
      {
        v182 = 1666;
        goto LABEL_209;
      }
      v115 = *(_DWORD *)(a1 + 384);
      v116 = v115;
      if ( v115 != 3 && v115 != 5 )
      {
        ThemeAnimationTransform = -2147024809;
        if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(1LL, v77, v78, v79) )
        {
          v172 = *(_DWORD *)(a1 + 384);
          if ( v172 <= 0x12 )
          {
            v173 = 274452;
            if ( _bittest(&v173, v172) )
            {
              ThemeAnimationTransform = 0;
            }
          }
        }
        v116 = *(_DWORD *)(a1 + 384);
        if ( (unsigned int)(v116 - 10) > 1 && ThemeAnimationTransform < 0 )
        {
          v182 = 1694;
          goto LABEL_211;
        }
      }
      if ( (unsigned int)(v116 - 10) <= 1 )
      {
        v178 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 53) * 4.0;
        *(_OWORD *)&v199[16] = xmmword_180129E20;
        v179 = (int)v178;
        *(_OWORD *)v199 = xmmword_180129E10;
        *(_QWORD *)&v199[32] = 0x3FF0000000000000LL;
        if ( v116 == 10 )
        {
          v75 = *(float *)&FLOAT_0_25;
          v180 = 0.0;
          v181 = (float)v179;
        }
        else
        {
          v75 = FLOAT_0_167;
          v181 = 0.0;
          v180 = (float)v179;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v75, v180, v181, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1711;
          goto LABEL_211;
        }
      }
      else if ( ((v116 - 3) & 0xFFFFFFFD) != 0 )
      {
        v174 = CDesktopManager::s_pDesktopManagerInstance;
        *(_BYTE *)(a1 + 616) = 1;
        v205 = *((float *)v174 + 173);
        v75 = v205;
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    0,
                                    v205,
                                    v195 - *(float *)&v39,
                                    0.0,
                                    (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1774;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    1,
                                    v75,
                                    v197 - *(float *)&v42,
                                    0.0,
                                    (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1781;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 10, v75, 0.0, 1.0, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1788;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 11, v75, 0.0, 1.0, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1795;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 14, v75, 0.0, 1.0, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1802;
          goto LABEL_211;
        }
        if ( (unsigned int)dword_180147058 > 4 && (byte_180147068 & 1) != 0 && (qword_180147070 & 1) == qword_180147070 )
        {
          v234 = *(_QWORD *)&v199[32];
          v235 = *(_QWORD *)&v199[24];
          v236 = *(_QWORD *)&v199[16];
          v230 = *(_QWORD *)&v199[8];
          v219 = v240;
          v220 = v239;
          v221 = v238;
          v222 = *(_DWORD *)&v242.Data4[4];
          v223 = *(_DWORD *)v242.Data4;
          v224 = *(_DWORD *)&v242.Data2;
          Data1 = v242.Data1;
          v226 = v205;
          v217 = v56;
          v218 = v60;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v175,
            byte_18012785B,
            v176,
            v177,
            (__int64)&v226,
            (__int64)&Data1,
            (__int64)&v224,
            (__int64)&v223,
            (__int64)&v222,
            (__int64)&v221,
            (__int64)&v220,
            (__int64)&v219,
            (__int64)&v218,
            (__int64)&v217,
            (__int64)&v230,
            (__int64)&v236,
            (__int64)&v235,
            (__int64)&v234);
        }
      }
      else
      {
        v117 = *(_BYTE *)(a1 + 617) == 0;
        v118 = 0.0;
        v119 = *(float *)&v39 - v195;
        v120 = *(float *)&v42 - v197;
        v207 = 0.0;
        v121 = 0.0;
        v208 = 0.0;
        if ( !v117 )
        {
          v209 = __PAIR64__(v198, LODWORD(v200));
          CDisplayModeChangeAnimationHelper::AdjustMinimizeInitialPositionIfNeeded(
            *((const struct CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
            (const struct MilPointAndSizeF *)&v242,
            (const struct MilPoint2F *)&v209,
            (struct MilPoint2F *)&v207);
          v118 = v207;
          v121 = v208;
        }
        if ( v116 == 3 )
        {
          v122 = 1;
          v123 = v119;
        }
        else
        {
          v122 = 0;
          v123 = 0.0;
          v118 = v119;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, v75, v118, v123, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1749;
          goto LABEL_211;
        }
        if ( !v122 )
        {
          v121 = v120;
          v120 = 0.0;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v75, v121, v120, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1756;
          goto LABEL_211;
        }
        v44 = v201;
        v42 = v198;
      }
      goto LABEL_60;
    }
    if ( *(_DWORD *)v63 != 1 )
    {
      if ( *(_DWORD *)v63 == 2 )
      {
        if ( (*(_BYTE *)(v63 + 16) & 1) != 0 )
        {
          v109 = *(_DWORD *)(a1 + 384);
          switch ( v109 )
          {
            case 3:
              v146 = 0.0;
              v145 = *((float *)CDesktopManager::s_pDesktopManagerInstance + 165);
              break;
            case 5:
              v145 = 0.0;
              v146 = *((float *)CDesktopManager::s_pDesktopManagerInstance + 165);
              break;
            case 1:
            case 6:
              if ( *v8 && (v110 = *(_QWORD *)(*v8 + 440)) != 0 )
              {
                v111 = *(double *)(v110 + 192);
              }
              else
              {
                v111 = DOUBLE_1_0;
              }
              v112 = v111;
              v113 = 0.0;
              if ( v109 == 6 )
              {
                v112 = 0.0;
                v113 = v111;
              }
              v114 = v113;
              ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                          a1,
                                          9,
                                          v75,
                                          v114,
                                          v112,
                                          (__int64)v199);
              if ( ThemeAnimationTransform < 0 )
              {
                v182 = 2049;
LABEL_211:
                v81 = 0LL;
                goto LABEL_233;
              }
              goto LABEL_60;
            default:
              v182 = 2054;
LABEL_209:
              ThemeAnimationTransform = -2147024809;
              goto LABEL_211;
          }
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 9, v75, v145, v146, (__int64)v199);
          if ( ThemeAnimationTransform < 0 )
          {
            v182 = 2033;
            goto LABEL_211;
          }
        }
        else
        {
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      9,
                                      v75,
                                      *(float *)(v63 + 24),
                                      *(float *)(v63 + 20),
                                      (__int64)v199);
          if ( ThemeAnimationTransform < 0 )
          {
            v182 = 2061;
            goto LABEL_211;
          }
        }
      }
LABEL_60:
      *(float *)&v39 = v200;
      v5 = fmaxf(v75, v5);
LABEL_61:
      (*(void (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        v63);
      v59 = v202;
      v56 = 0;
      goto LABEL_62;
    }
    if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(
                         (unsigned int)(*(_DWORD *)v63 - 1),
                         v77,
                         v78,
                         v79)
      && ((*(_DWORD *)(a1 + 384) - 3) & 0xFFFFFFFD) == 0 )
    {
      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                  a1,
                                  6,
                                  v75,
                                  *(float *)(v63 + 28),
                                  *(float *)(v63 + 20),
                                  (__int64)v199);
      if ( ThemeAnimationTransform < 0 )
      {
        v182 = 1840;
        goto LABEL_211;
      }
      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                  a1,
                                  7,
                                  v75,
                                  *(float *)(v63 + 32),
                                  *(float *)(v63 + 24),
                                  (__int64)v199);
      if ( ThemeAnimationTransform < 0 )
      {
        v182 = 1846;
        goto LABEL_211;
      }
      goto LABEL_60;
    }
    v92 = *(_DWORD *)(v63 + 16);
    if ( (v92 & 1) != 0 )
    {
      v147 = *(_DWORD *)(a1 + 384);
      if ( ((v147 - 3) & 0xFFFFFFFD) != 0 )
      {
        if ( !(unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(v89, v88, v90, v91)
          || (v148 = *(_DWORD *)(a1 + 384), v148 > 0x12)
          || (v149 = 274452, !_bittest(&v149, v148)) )
        {
          v182 = 1943;
          goto LABEL_209;
        }
        v150 = CDesktopManager::s_pDesktopManagerInstance;
        *(_BYTE *)(a1 + 616) = 1;
        v205 = *((float *)v150 + 173);
        v75 = v205;
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    6,
                                    v205,
                                    v47 / *(float *)&v44,
                                    1.0,
                                    (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1898;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    7,
                                    v75,
                                    v48 / v46,
                                    1.0,
                                    (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1904;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 12, v75, 0.0, 1.0, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1911;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 13, v75, 0.0, 1.0, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1917;
          goto LABEL_211;
        }
        if ( (unsigned int)dword_180147058 > 4 && (byte_180147068 & 1) != 0 && (qword_180147070 & 1) == qword_180147070 )
        {
          v237 = *(_QWORD *)&v199[32];
          v231 = *(_QWORD *)&v199[24];
          v232 = *(_QWORD *)&v199[16];
          v233 = *(_QWORD *)&v199[8];
          v229 = v240;
          v210 = v239;
          v211 = v238;
          v212 = *(_DWORD *)&v242.Data4[4];
          v213 = *(_DWORD *)v242.Data4;
          v214 = *(_DWORD *)&v242.Data2;
          v215 = v242.Data1;
          v216 = v205;
          v227 = v56;
          v228 = v60;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v151,
            byte_1801276E5,
            v152,
            v153,
            (__int64)&v216,
            (__int64)&v215,
            (__int64)&v214,
            (__int64)&v213,
            (__int64)&v212,
            (__int64)&v211,
            (__int64)&v210,
            (__int64)&v229,
            (__int64)&v228,
            (__int64)&v227,
            (__int64)&v233,
            (__int64)&v232,
            (__int64)&v231,
            (__int64)&v237);
        }
      }
      else
      {
        v154 = *(float *)(v63 + 28);
        v155 = *(float *)(v63 + 32);
        *(float *)&v44 = (float)(v154 * v47) + (float)((float)(1.0 - v154) * *(float *)&v44);
        v200 = (float)(v154 * v195) + (float)((float)(1.0 - v154) * *(float *)&v39);
        *(float *)&v42 = (float)((float)(1.0 - v155) * *(float *)&v42) + (float)(v155 * v197);
        v238 = v200;
        v201 = v44;
        v240 = v44;
        v46 = (float)(v155 * v48) + (float)((float)(1.0 - v155) * v46);
        v156 = v200 - v195;
        v198 = v42;
        v239 = v42;
        v157 = *(float *)&v42 - v197;
        v241 = v46;
        if ( v147 == 3 )
        {
          v158 = 0.0;
        }
        else
        {
          v158 = v200 - v195;
          v156 = 0.0;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, v75, v158, v156, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1869;
          goto LABEL_211;
        }
        if ( v147 == 3 )
        {
          v159 = v157;
          v157 = 0.0;
        }
        else
        {
          v159 = 0.0;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v75, v157, v159, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1870;
          goto LABEL_211;
        }
        if ( v47 == 0.0 )
        {
          v160 = 0.0;
        }
        else
        {
          v160 = *(float *)&v44 / v47;
        }
        if ( v48 == 0.0 )
        {
          v161 = 0.0;
        }
        else
        {
          v161 = v46 / v48;
        }
        if ( v147 == 3 )
        {
          v162 = v160;
          v160 = FLOAT_1_0;
        }
        else
        {
          v162 = FLOAT_1_0;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 6, v75, v160, v162, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1875;
          goto LABEL_211;
        }
        if ( v147 == 3 )
        {
          v163 = v161;
          v161 = FLOAT_1_0;
        }
        else
        {
          v163 = FLOAT_1_0;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 7, v75, v161, v163, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 1876;
          goto LABEL_211;
        }
        v60 = v241;
      }
      goto LABEL_60;
    }
    if ( *(float *)&v44 > 0.0 && v46 > 0.0 )
    {
      v93 = *(_DWORD *)(a1 + 384);
      if ( v93 == 2 )
      {
        v164 = *(float *)(v63 + 28);
        v167 = fmaxf(v164, v47 / *(float *)&v44);
        v168 = fmaxf(*(float *)(v63 + 32), v48 / v46);
        v166 = fminf(v167, v168);
        v165 = fmaxf(v167, v168);
      }
      else
      {
        if ( v93 != 4 )
        {
          goto LABEL_52;
        }
        v164 = *(float *)(v63 + 28);
        v165 = fminf(fminf(v164, v47 / *(float *)&v44), fminf(*(float *)(v63 + 32), v48 / v46));
        v166 = v165;
      }
      v169 = v166 - *(float *)(v63 + 20);
      v170 = v164 - *(float *)(v63 + 20);
      *(float *)(v63 + 28) = v165;
      *(float *)(v63 + 32) = v165;
      v75 = fmaxf(0.0, (float)(v169 * v75) / v170);
    }
LABEL_52:
    if ( (v92 & 4) == 0 )
    {
LABEL_58:
      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                  a1,
                                  6,
                                  v75,
                                  *(float *)(v63 + 28),
                                  *(float *)(v63 + 20),
                                  (__int64)v199);
      if ( ThemeAnimationTransform < 0 )
      {
        v182 = 2018;
        goto LABEL_211;
      }
      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                  a1,
                                  7,
                                  v75,
                                  *(float *)(v63 + 32),
                                  *(float *)(v63 + 24),
                                  (__int64)v199);
      if ( ThemeAnimationTransform < 0 )
      {
        v182 = 2019;
        goto LABEL_211;
      }
      goto LABEL_60;
    }
    v94 = *(_DWORD *)(a1 + 384);
    v95 = *(float *)&v39;
    v96 = 1.0 - *(float *)(v63 + 36);
    v97 = 1.0 - *(float *)(v63 + 40);
    v98 = v95 - v195;
    v99 = *(float *)&v42 - v197;
    v100 = (float)((float)(v96 * v47) * (float)(1.0 - *(float *)(v63 + 28))) + v98;
    v101 = (float)((float)(v97 * v48) * (float)(1.0 - *(float *)(v63 + 32))) + (float)(*(float *)&v42 - v197);
    v102 = (float)((float)(v96 * *(float *)&v44) * (float)(1.0 - *(float *)(v63 + 20))) + v98;
    v103 = (float)((float)(v97 * v46) * (float)(1.0 - *(float *)(v63 + 24))) + v99;
    if ( v94 == 10 )
    {
      v75 = *(float *)&FLOAT_0_25;
    }
    else
    {
      if ( v94 != 11 )
      {
LABEL_55:
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, v75, v100, v102, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 2013;
          goto LABEL_211;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v75, v101, v103, (__int64)v199);
        if ( ThemeAnimationTransform < 0 )
        {
          v182 = 2014;
          goto LABEL_211;
        }
        v42 = v198;
        goto LABEL_58;
      }
      v75 = FLOAT_0_167;
    }
    *(_OWORD *)v199 = xmmword_180129E10;
    *(_QWORD *)&v199[32] = 0x3FF0000000000000LL;
    *(_OWORD *)&v199[16] = xmmword_180129E20;
    goto LABEL_55;
  }
  v81 = 0LL;
  v182 = 1632;
LABEL_233:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeAnimationTransform, v182);
  if ( v63 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, v63);
  }
  if ( v81 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, v81);
  }
  return (unsigned int)ThemeAnimationTransform;
}
