/*
 * XREFs of DrvSetDisplayConfig
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettings
 *     InitVideo
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?CreatePathPersistentMonitorsIfNeeded@@YAJIPEBUD3DKMT_GETPATHSMODALITY@@PEAG@Z
 *     ?DispBrokerGetCurrentMode@@YA?AW4DISPBROKER_MODE@@XZ
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?DrvFunctionalizeBaseVidMode@@YAJAEBU_RETRY_MODE@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvSetDisplayConfigApplyDeviceHack@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetCcdRawmodeFlag@@YAIXZ
 *     ?NotifyStatusChange@?$AUTO_STATUS_CHANGE_NOTIFY@$03$04@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     __security_check_cookie
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall_nop
 *     ApplyPathsModality
 *     DrvDisplayConfigGetDeviceInfo
 *     DrvDxgkLogCodePointPacket
 *     DrvIsWddmDriverPresent
 *     Feature_DispBroker_EmulateKernelSdcReset__private_ReportDeviceUsage
 *     GetPathsModality
 *     LogDiagSDC
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        char a6,
        __int64 a7,
        struct _DISPLAYCONFIG_CDS_REQUEST *a8,
        struct _MDEV *a9,
        struct _MDEV **a10,
        unsigned int *a11,
        unsigned int *a12,
        bool *a13,
        _BYTE *a14,
        __int64 a15,
        _DWORD *a16)
{
  struct _MDEV *v17; // r12
  int v19; // r13d
  int v20; // r14d
  int v21; // eax
  __int64 v22; // rax
  char v23; // di
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  char v34; // r12
  __int64 v35; // rcx
  int v36; // esi
  __int64 v37; // rax
  int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  struct _DISPLAYCONFIG_CDS_REQUEST *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // eax
  bool v49; // si
  __int64 v50; // rdi
  unsigned int v51; // r12d
  bool v52; // al
  unsigned int v53; // ebx
  char *v54; // rdi
  __int64 v55; // rcx
  unsigned int v56; // edx
  int v57; // eax
  __int64 v58; // rcx
  __int16 v59; // r13
  int v60; // ebx
  char v61; // si
  unsigned __int16 v62; // di
  __int64 v63; // rcx
  unsigned int v64; // ebx
  int v65; // ebx
  int v66; // eax
  struct D3DKMT_GETPATHSMODALITY *v67; // rcx
  struct _DISPLAYCONFIG_CDS_REQUEST *v68; // rdi
  int PathPersistentMonitorsIfNeeded; // eax
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rax
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v77; // r12
  __int64 v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  unsigned int v81; // ebx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 (__fastcall *v84)(__int64, struct D3DKMT_GETPATHSMODALITY *); // rax
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rcx
  unsigned int v88; // edi
  __int64 v89; // rax
  unsigned int v90; // ebx
  int v91; // r9d
  __int64 v92; // rcx
  bool v93; // zf
  int v94; // eax
  struct _MDEV **v95; // rdi
  struct _MDEV *v96; // r13
  int v97; // esi
  char v98; // di
  __int64 v99; // rax
  int v100; // eax
  unsigned int v101; // eax
  unsigned int v102; // ecx
  __int64 v103; // rcx
  char v104; // di
  struct _MDEV **v105; // rsi
  int v106; // edi
  int v107; // eax
  int v108; // eax
  char v109; // al
  int v110; // eax
  struct _MDEV **v111; // rsi
  struct _MDEV *v112; // rdi
  __int64 v113; // rcx
  __int64 DxgkWin32kInterface; // rax
  struct D3DKMT_GETPATHSMODALITY *v115; // rcx
  __int64 v116; // rdi
  __int64 v117; // rax
  __int64 v118; // rcx
  bool v119; // al
  char v120; // si
  char v121; // di
  struct _DISPLAYCONFIG_CDS_REQUEST *v122; // rax
  _DWORD *v123; // r14
  unsigned int v124; // edi
  __int64 v125; // rax
  struct D3DKMT_GETPATHSMODALITY **v127; // [rsp+20h] [rbp-E0h]
  enum _DXGK_DIAG_SDC_STAGE *v128; // [rsp+28h] [rbp-D8h]
  enum _DXGK_DIAG_SDC_STAGE *v129; // [rsp+30h] [rbp-D0h]
  bool v130; // [rsp+50h] [rbp-B0h]
  char v131; // [rsp+51h] [rbp-AFh]
  unsigned int v132; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 v133; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v134; // [rsp+59h] [rbp-A7h]
  char v135; // [rsp+5Ah] [rbp-A6h]
  char v136; // [rsp+5Bh] [rbp-A5h]
  char v137; // [rsp+5Ch] [rbp-A4h]
  char v138; // [rsp+5Dh] [rbp-A3h] BYREF
  bool v139; // [rsp+5Eh] [rbp-A2h]
  bool v140[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v141; // [rsp+64h] [rbp-9Ch] BYREF
  char v142; // [rsp+68h] [rbp-98h]
  int v143; // [rsp+6Ch] [rbp-94h]
  unsigned int v144; // [rsp+70h] [rbp-90h]
  int v145; // [rsp+74h] [rbp-8Ch]
  unsigned int v146; // [rsp+78h] [rbp-88h]
  unsigned int v147; // [rsp+7Ch] [rbp-84h]
  unsigned int v148; // [rsp+80h] [rbp-80h]
  struct _MDEV **v149; // [rsp+88h] [rbp-78h]
  unsigned int v150; // [rsp+90h] [rbp-70h]
  unsigned int v151; // [rsp+94h] [rbp-6Ch]
  __int64 v152; // [rsp+98h] [rbp-68h]
  struct _MDEV *v153; // [rsp+A0h] [rbp-60h]
  int v154; // [rsp+A8h] [rbp-58h]
  int v155; // [rsp+ACh] [rbp-54h]
  struct _DISPLAYCONFIG_CDS_REQUEST *v156; // [rsp+B0h] [rbp-50h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v157; // [rsp+B8h] [rbp-48h]
  int v158; // [rsp+C0h] [rbp-40h]
  _QWORD v159[6]; // [rsp+D0h] [rbp-30h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v160[2]; // [rsp+100h] [rbp+0h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v161; // [rsp+110h] [rbp+10h] BYREF
  char v162; // [rsp+118h] [rbp+18h]
  __int64 v163; // [rsp+120h] [rbp+20h]
  void *v164; // [rsp+128h] [rbp+28h] BYREF
  __int64 v165; // [rsp+130h] [rbp+30h]
  void *v166; // [rsp+138h] [rbp+38h]
  __int64 v167; // [rsp+140h] [rbp+40h]
  _DWORD *v168; // [rsp+148h] [rbp+48h]
  __int64 v169; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v170; // [rsp+158h] [rbp+58h]
  unsigned int *v171; // [rsp+160h] [rbp+60h]
  _BYTE *v172; // [rsp+168h] [rbp+68h]
  __int64 v173; // [rsp+170h] [rbp+70h]
  bool *v174; // [rsp+178h] [rbp+78h]
  _DWORD v175[4]; // [rsp+180h] [rbp+80h] BYREF
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v176; // [rsp+190h] [rbp+90h] BYREF
  __int64 v177; // [rsp+1A4h] [rbp+A4h]
  int v178; // [rsp+1ACh] [rbp+ACh]
  __int64 retaddr; // [rsp+208h] [rbp+108h]

  v17 = a9;
  v166 = a5;
  v156 = a8;
  v170 = a11;
  v171 = a12;
  v174 = a13;
  v167 = a15;
  v144 = a1;
  v168 = a16;
  v146 = a4;
  v157 = a2;
  v153 = a9;
  v149 = a10;
  v172 = a14;
  v147 = 0;
  v19 = 0;
  v136 = 0;
  v20 = -5;
  v152 = *(_QWORD *)(SGDGetSessionState(a14) + 24);
  v134 = 0;
  v133 = 0;
  v21 = *(_DWORD *)(v152 + 1232);
  v137 = 0;
  v130 = v21 != 0;
  v132 = 0;
  v158 = -1;
  v143 = -5;
  v141 = -5;
  v150 = 0;
  v142 = 0;
  v148 = v21 != 0 ? 3 : 0;
  WdLogSingleEntry1(4LL, a3);
  v173 = DrvDxgkLogCodePointPacket(120LL, 0, 0, 0);
  DisplayScenarioJournalBegin(a3, a4, (unsigned __int16)gProtocolType);
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v144, v144, (__int64)v157);
  v169 = retaddr;
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v169, 4);
  v22 = v152;
  *a10 = 0LL;
  if ( *(_DWORD *)(v22 + 1296) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (a3 & 0x1000) != 0 && a6 )
  {
    WdDiagNotifyUser(40LL, 3LL, 0LL, 0LL);
  }
  v23 = -113;
  v139 = (a4 & 2) != 0 && (a3 & 0x88F) == 0x88F;
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v159);
  v159[0] = &off_1C0231A48;
  v163 = v167;
  *(_OWORD *)v160 = 0LL;
  v161 = 0LL;
  v162 = 0;
  v164 = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession() || !(unsigned int)DrvIsWddmDriverPresent(v24) || (a4 & 1) != 0 )
  {
    if ( (a4 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    v104 = a4;
    v105 = v149;
    v106 = v104 & 1;
    v107 = DrvChangeDisplayFallback(
             (HSEMAPHORE)v166,
             BYTE1(a3) & 1,
             v106,
             a9,
             v149,
             (enum _DXGK_DIAG_SDC_STAGE *)&v132,
             (bool *)&v133,
             &v141);
    v20 = v141;
    LODWORD(v28) = v107;
    if ( v107 < 0 )
    {
      v134 = v133;
      v27 = v152;
LABEL_240:
      if ( v139 )
      {
        if ( a6 )
        {
          WdLogSingleEntry0(1LL);
        }
        v110 = DrvChangeDisplayFallback(
                 (HSEMAPHORE)v166,
                 BYTE1(a3) & 1,
                 1,
                 v17,
                 v105,
                 (enum _DXGK_DIAG_SDC_STAGE *)&v132,
                 (bool *)&v133,
                 &v141);
        v36 = 0;
        v28 = v110;
        if ( v110 >= 0 )
        {
          v19 = 10;
          v132 = 31;
LABEL_245:
          v34 = v133;
          v20 = v141;
          goto LABEL_259;
        }
        WdLogSingleEntry0(1LL);
        if ( *(_BYTE *)(v27 + 1424) )
        {
          goto LABEL_245;
        }
        *(_BYTE *)(v27 + 1424) = 1;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v113);
        v20 = v141;
        LOBYTE(v128) = 0;
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, _DWORD))(DxgkWin32kInterface + 720))(
          400LL,
          22LL,
          v28,
          v141,
          (int)v132,
          (_DWORD)v128);
        v34 = v133;
LABEL_259:
        if ( (_DWORD)v28 == -1073741811 )
        {
          goto LABEL_274;
        }
        goto LABEL_260;
      }
LABEL_258:
      v34 = v134;
      v36 = 0;
      goto LABEL_259;
    }
    v108 = v132;
    if ( v106 )
    {
      v108 = 30;
    }
    v132 = v108;
    v134 = v133;
LABEL_233:
    if ( (int)v28 >= 0 )
    {
LABEL_246:
      v109 = v136;
    }
    else
    {
LABEL_234:
      v109 = v136;
      if ( v136 )
      {
        v132 = 29;
        LODWORD(v28) = 0;
        v19 = 9;
        v141 = 0;
        v20 = 0;
      }
      if ( (int)v28 < 0 )
      {
        v17 = v153;
        goto LABEL_238;
      }
    }
    v111 = v149;
    if ( v109 && !*v149 )
    {
      v112 = v153;
      if ( !v153 )
      {
        WdLogSingleEntry0(1LL);
      }
      *v111 = v112;
      if ( v20 == 2 )
      {
        v20 = 0;
      }
      v141 = v20;
    }
    goto LABEL_258;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v27 = v152;
    if ( (a3 & 0x10000) != 0 )
    {
      LODWORD(v28) = -1073741811;
      v132 = 37;
LABEL_239:
      v105 = v149;
      goto LABEL_240;
    }
    if ( *(_DWORD *)(v152 + 1232) )
    {
      WdLogSingleEntry0(1LL);
    }
    LODWORD(v28) = GetPathsModality(v25, v160, 0xFu, 0);
    if ( (int)v28 < 0 )
    {
      v132 = 2;
      goto LABEL_233;
    }
    v30 = *((_DWORD *)v160[0] + 8) & 0xF;
    if ( v30 == 1 || v30 == 8 )
    {
      LODWORD(v28) = -1073741637;
      v132 = 25;
      goto LABEL_239;
    }
    v31 = DxDdGetDxgkWin32kInterface(v29);
    LOBYTE(v32) = 1;
    v135 = 1;
    LOBYTE(v33) = v30 == 4;
    v34 = 1;
    (*(void (__fastcall **)(__int64, __int64))(v31 + 528))(v32, v33);
    if ( v30 == 4 )
    {
      v36 = 0;
      v132 = 26;
      LODWORD(v28) = 0;
      goto LABEL_260;
    }
    a3 = 132;
    v23 = -124;
    v155 = 0;
    v145 = 0;
    goto LABEL_31;
  }
  if ( (a3 & 0x80000000) == 0 )
  {
    v41 = a4 & 0x20;
    if ( (a3 & 0xF) == 0xF )
    {
      if ( (a4 & 0x20) == 0 || (v42 = v156, !*((_DWORD *)v156 + 5)) )
      {
        v43 = DxDdGetDxgkWin32kInterface(v41);
        v135 = (*(__int64 (**)(void))(v43 + 536))();
        v34 = v135;
        if ( v135 )
        {
          a3 = a3 & 0xFFFFFFF0 | 4;
        }
LABEL_48:
        v35 = a3 & 0x10000;
        v38 = a3 & 0x80;
        v155 = v35;
        v23 = a3;
        v145 = a3 & 0x10000;
        v154 = (unsigned __int8)v38;
        if ( (_DWORD)v35 )
        {
          v46 = DxDdGetDxgkWin32kInterface(v35);
          LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(v46 + 728))(
                           a7,
                           v38 != 0 ? 2031616 : 0x20000,
                           &v164);
          if ( (int)v28 < 0 )
          {
            v132 = 42;
            goto LABEL_233;
          }
        }
        goto LABEL_32;
      }
    }
    else
    {
      v42 = v156;
    }
    if ( (a3 & 0x200) != 0 || (a4 & 0x20) != 0 && *((_DWORD *)v42 + 5) || (a3 & 0x1F) != 0 && (a3 & 0x40) == 0 )
    {
      v45 = DxDdGetDxgkWin32kInterface(v41);
      v34 = 0;
      v135 = 0;
      (*(void (__fastcall **)(_QWORD))(v45 + 528))(0LL);
    }
    else
    {
      v44 = DxDdGetDxgkWin32kInterface(v41);
      v34 = (*(__int64 (**)(void))(v44 + 536))();
      v135 = v34;
    }
    goto LABEL_48;
  }
  if ( (a3 & 0x10000) != 0 )
  {
    LODWORD(v28) = -1073741811;
    v132 = 38;
LABEL_238:
    v27 = v152;
    goto LABEL_239;
  }
  v37 = DxDdGetDxgkWin32kInterface(v25);
  v36 = 0;
  v135 = 0;
  v34 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v37 + 528))(0LL, 0LL) )
  {
    a3 = 2191;
    v155 = 0;
    v145 = 0;
LABEL_31:
    v38 = 128;
    v154 = 128;
LABEL_32:
    v39 = DxDdGetDxgkWin32kInterface(v35);
    LODWORD(v28) = (*(__int64 (**)(void))(v39 + 272))();
    if ( (int)v28 < 0 )
    {
      v132 = 12;
      v19 = 6;
      goto LABEL_233;
    }
    v162 = 1;
    if ( v38 )
    {
      v28 = 1LL;
      if ( !v34 && (a3 & 0xF) != 0 && (v146 & 0x20) == 0 )
      {
        v28 = 3LL;
      }
      v47 = DxDdGetDxgkWin32kInterface(v40);
      v48 = (*(__int64 (__fastcall **)(__int64))(v47 + 296))(v28);
      LODWORD(v28) = v48;
      if ( v48 < 0 )
      {
        WdLogSingleEntry1(4LL, v48);
        DrvDxgkLogCodePointPacket(4LL, v28, 0, 0);
        LODWORD(v28) = 0;
      }
    }
    v49 = (a3 & 0x240) == 512;
    v151 = v23 & 0xF;
    v131 = v49;
    while ( 1 )
    {
      v50 = v147;
      v165 = v147;
      WdLogSingleEntry2(4LL, v147, (int)v28);
      v51 = 0;
      v137 = 0;
      v138 = 0;
      v134 = 0;
      v133 = 0;
      FreePathsModality(v160[0]);
      FreePathsModality(v160[1]);
      v52 = v130;
      v160[1] = 0LL;
      v160[0] = 0LL;
      if ( v130 )
      {
        if ( v151 != 15 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( v49 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( v148 >= 6 )
        {
          if ( (int)v28 >= 0 )
          {
            WdLogSingleEntry0(1LL);
            goto LABEL_233;
          }
          goto LABEL_234;
        }
        v53 = v148;
        v54 = (char *)&unk_1C025B390 + 12 * v148;
        DrvDxgkLogCodePointPacket(75LL, *((_DWORD *)v54 + 1), *((_DWORD *)v54 + 2), 0);
        if ( *v54 )
        {
          v150 = 0;
          v148 = v53 + 1;
          LODWORD(v28) = GetPathsModality(v55, v160, 0xFu, 0);
        }
        else
        {
          v56 = v150++;
          LODWORD(v28) = DrvCreatePathModalityFromAllPaths(&v161, v56, v160);
          if ( (int)v28 >= 0 )
          {
            if ( *((_WORD *)v160[0] + 10) != 1 )
            {
              WdLogSingleEntry0(1LL);
            }
          }
          else
          {
            ++v148;
            v150 = 0;
          }
        }
        if ( (int)v28 < 0 )
        {
          v132 = 2;
          goto LABEL_216;
        }
        v57 = DrvFunctionalizeBaseVidMode((const struct _RETRY_MODE *)v54, v160[0]);
        LODWORD(v28) = v57;
        if ( v57 < 0 )
        {
          WdLogSingleEntry1(2LL, v57);
          v132 = 2;
          goto LABEL_216;
        }
        goto LABEL_109;
      }
      if ( v151 )
      {
        if ( v155 )
        {
          LODWORD(v28) = -1073741811;
          v132 = 39;
          goto LABEL_217;
        }
        v59 = v146;
        v60 = v146 & 0x20;
        if ( (v146 & 0x20) != 0 && *((_QWORD *)v156 + 4) )
        {
          v61 = 1;
          v62 = 1;
        }
        else
        {
          v61 = 0;
          v62 = 0;
        }
        Feature_DispBroker_EmulateKernelSdcReset__private_ReportDeviceUsage();
        if ( (v59 & 0x800) != 0 || !(unsigned int)DispBrokerGetCurrentMode() )
        {
          v65 = v60 != 0 ? 0x9000 : 0;
          if ( !v61 || *((_DWORD *)v156 + 5) )
          {
            v63 = v151;
            v66 = v151;
          }
          else
          {
            v63 = v151;
            v66 = 0x2000000;
          }
          v64 = v66 | v65;
          if ( (v64 & 0x2000000) != 0 && (_DWORD)v63 != 15 )
          {
            WdLogSingleEntry0(1LL);
          }
        }
        else
        {
          if ( v61 )
          {
            WdLogSingleEntry0(1LL);
          }
          DrvDxgkLogCodePointPacket(127LL, 0, 0, 0);
          v64 = 64;
        }
        LODWORD(v28) = GetPathsModality(v63, v160, v64, v62);
        if ( (int)v28 < 0 )
        {
          v132 = 2;
          v19 = 7;
          goto LABEL_89;
        }
        v67 = v160[0];
        if ( !*((_WORD *)v160[0] + 10) )
        {
          WdLogSingleEntry0(1LL);
          v67 = v160[0];
        }
        if ( v135 || (v131 = 1, (a3 & 0x40) != 0) )
        {
          v131 = 0;
        }
        DrvSetDisplayConfigApplyDeviceHack(v67);
        if ( v61 )
        {
          v68 = v156;
          if ( !*((_DWORD *)v156 + 5) || (v131 = 1, !*((_DWORD *)v156 + 6)) )
          {
            v131 = 0;
          }
          LODWORD(v28) = DrvValidateAndApplyDevMode(v156, v160);
          if ( (int)v28 < 0 )
          {
            v20 = *((_DWORD *)v68 + 12);
            v71 = 2;
            v19 = *((_DWORD *)v68 + 13);
            v143 = v20;
            v141 = v20;
            if ( (_DWORD)v28 == -1073741266 )
            {
              v71 = 23;
            }
            v132 = v71;
            goto LABEL_89;
          }
          LOBYTE(v51) = *((_DWORD *)v68 + 5) != 0;
        }
        v49 = v131;
        v19 = 10;
LABEL_109:
        v50 = v165;
        goto LABEL_110;
      }
      if ( (a3 & 0x10) == 0 )
      {
        break;
      }
      if ( v145 )
      {
        LODWORD(v28) = -1073741811;
        v132 = 40;
        goto LABEL_217;
      }
      LODWORD(v28) = AllocatePathModalityForDisplayConfig(v144, v157, v160);
      if ( (int)v28 < 0 )
      {
        v132 = 3;
        goto LABEL_216;
      }
      LODWORD(v28) = ConvertDisplayConfigToPathModality(v144, v157, v160[0], 0LL);
      if ( (int)v28 < 0 )
      {
        v132 = 4;
        goto LABEL_216;
      }
      v73 = DxDdGetDxgkWin32kInterface(v72);
      LODWORD(v28) = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *, _QWORD))(v73 + 144))(
                       a3 & 0x2000 | 0x2F,
                       v160[0],
                       0LL);
      if ( (int)v28 < 0 )
      {
        v132 = 5;
        goto LABEL_216;
      }
      if ( v135 || (a3 & 0x40) != 0 )
      {
        v49 = 0;
        v131 = 0;
      }
      else
      {
        v49 = 1;
        v131 = 1;
      }
LABEL_110:
      if ( (a3 & 0x800) != 0 )
      {
        *(_WORD *)v140 = 0;
        PathPersistentMonitorsIfNeeded = CreatePathPersistentMonitorsIfNeeded(v58, v160[0], (unsigned __int16 *)v140);
        LODWORD(v28) = PathPersistentMonitorsIfNeeded;
        if ( PathPersistentMonitorsIfNeeded < 0 )
        {
          WdLogSingleEntry1(2LL, PathPersistentMonitorsIfNeeded);
          v132 = 10;
          goto LABEL_216;
        }
        v78 = DxDdGetDxgkWin32kInterface(v70);
        v79 = (*(__int64 (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *))(v78 + 176))(0x80000000LL, v160[0]);
        LODWORD(v28) = v79;
        if ( v79 == -1073741266 )
        {
          WdLogSingleEntry2(4LL, v50, -1073741266LL);
          v132 = 23;
          goto LABEL_216;
        }
        if ( v79 < 0 )
        {
          WdLogSingleEntry1(2LL, v79);
          v132 = 22;
          goto LABEL_216;
        }
        if ( *(_WORD *)v140 )
        {
          WdLogSingleEntry2(3LL, v50, v79);
          LODWORD(v28) = -1073741266;
          goto LABEL_216;
        }
      }
      v81 = GetCcdRawmodeFlag(v58) | 0x8000;
      if ( (v146 & 0x20) != 0 && (!*((_QWORD *)v156 + 4) || *((_DWORD *)v156 + 2)) )
      {
        v81 |= 0x20000u;
      }
      v82 = DxDdGetDxgkWin32kInterface(v80);
      v83 = v81;
      LODWORD(v83) = v81 | 0x1000000;
      v84 = *(__int64 (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *))(v82 + 152);
      if ( !v145 )
      {
        v83 = v81;
      }
      v85 = v84(v83, v160[0]);
      LODWORD(v28) = v85;
      if ( v85 < 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)v160[0], v85);
        v132 = 11;
        v19 = 7;
        goto LABEL_216;
      }
      if ( v154 )
      {
        *(_DWORD *)v140 = GetPathsModality(v86, &v160[1], 0x100040u, 0);
        LODWORD(v28) = *(_DWORD *)v140;
        if ( *(int *)v140 < 0 )
        {
          v132 = 13;
          v19 = 7;
          goto LABEL_216;
        }
        v88 = (16 * (a3 & 0x1000)) | 0x4000;
        if ( (a3 & 0x1100) == 0 )
        {
          v88 = 16 * (a3 & 0x1000);
        }
        if ( v88 )
        {
          v89 = DxDdGetDxgkWin32kInterface(v87);
          *(_DWORD *)v140 = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *, _QWORD))(v89 + 144))(
                              v88,
                              v160[0],
                              0LL);
          LODWORD(v28) = *(_DWORD *)v140;
          if ( *(int *)v140 < 0 )
          {
            v132 = 14;
            goto LABEL_166;
          }
        }
        if ( (v146 & 0x10) != 0 )
        {
          v88 |= 0x400000u;
        }
        v90 = v88 | 0x1000000;
        v91 = 0;
        v92 = *(_QWORD *)(v152 + 1264);
        if ( !v145 )
        {
          v90 = v88;
        }
        while ( v92 )
        {
          v93 = (*(_DWORD *)(v92 + 160) & 0x800000) == 0;
          v94 = v91 + 1;
          v92 = *(_QWORD *)(v92 + 128);
          if ( v93 )
          {
            v94 = v91;
          }
          v91 = v94;
        }
        DisplayScenarioJournalSetExpectedPathModality(
          296 * (unsigned int)*((unsigned __int16 *)v160[0] + 10),
          *((unsigned __int16 *)v160[0] + 10),
          (__int64)v160[0] + 56);
        v95 = v149;
        v96 = v153;
        v158 = ApplyPathsModality(
                 (__int64)v160[0],
                 v90,
                 (a3 & 0x1100) != 0,
                 (HSEMAPHORE)v166,
                 v153,
                 &v138,
                 (char **)v149,
                 (int *)v140,
                 &v132,
                 v167);
        v143 = v158;
        v97 = v158;
        v141 = v158;
        if ( v158 < 0 )
        {
          v19 = 5;
          LODWORD(v28) = *(_DWORD *)v140;
          v137 = v138;
LABEL_166:
          v20 = v143;
LABEL_89:
          v49 = v131;
          goto LABEL_216;
        }
        if ( v158 == 1 )
        {
          WdLogSingleEntry0(1LL);
        }
        LODWORD(v28) = *(_DWORD *)v140;
        if ( *(int *)v140 < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v137 = v138;
        if ( v138 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( v97 == 2 )
        {
          if ( (a3 & 0x1100) != 0 || *v95 )
          {
            WdLogSingleEntry0(1LL);
          }
          v20 = v143;
          v49 = v131;
          v98 = 1;
          v134 = 1;
          v133 = 1;
          goto LABEL_195;
        }
        if ( !*v95 )
        {
          WdLogSingleEntry0(1LL);
        }
        v20 = v143;
        v96 = 0LL;
        v49 = v131;
        v153 = 0LL;
      }
      else
      {
        if ( (a3 & 0x40) == 0 )
        {
          WdLogSingleEntry1(1LL, a3);
          v132 = 21;
LABEL_215:
          LODWORD(v28) = -1073741811;
          goto LABEL_216;
        }
        v96 = v153;
        v20 = 0;
        v143 = 0;
        v141 = 0;
      }
      v98 = v134;
LABEL_195:
      if ( !v49 )
      {
        if ( (int)v28 >= 0 )
        {
          goto LABEL_210;
        }
        v101 = 17;
LABEL_212:
        v132 = v101;
        v19 = ((int)v28 >= 0) + 9;
        goto LABEL_216;
      }
      v99 = DxDdGetDxgkWin32kInterface(v86);
      v100 = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *))(v99 + 176))(v51, v160[0]);
      LODWORD(v28) = v100;
      if ( !a6 )
      {
        if ( v100 < 0 )
        {
          WdLogSingleEntry1(2LL, v100);
          LODWORD(v28) = 0;
        }
LABEL_210:
        v101 = 18;
        goto LABEL_212;
      }
      if ( v100 == -1073741266 )
      {
        if ( (a3 & 0x10) != 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry2(4LL, v165, -1073741266LL);
        if ( !v98 )
        {
          if ( v96 )
          {
            WdLogSingleEntry0(1LL);
          }
          v136 = 1;
          v153 = *v149;
          *v149 = 0LL;
        }
        v132 = 24;
        v19 = 9;
        goto LABEL_216;
      }
      if ( v100 >= 0 )
      {
        goto LABEL_210;
      }
      v132 = 29;
      v19 = 9;
      LODWORD(v28) = 0;
LABEL_216:
      v52 = v130;
LABEL_217:
      v102 = ++v147;
      if ( (_DWORD)v28 == -1073741266 )
      {
        if ( !v52 && v102 < 4 )
        {
          v103 = 3221226030LL;
          goto LABEL_224;
        }
      }
      else if ( (int)v28 >= 0 )
      {
        goto LABEL_246;
      }
      if ( !v139 )
      {
        goto LABEL_233;
      }
      v130 = 1;
      v49 = 0;
      v131 = 0;
      v103 = (unsigned int)v28;
LABEL_224:
      DisplayScenarioJournalRetry(v103);
    }
    if ( (a3 & 0x20) == 0 )
    {
      WdLogSingleEntry1(1LL, a3);
      v132 = 9;
      goto LABEL_215;
    }
    v140[0] = 0;
    if ( (v146 & 8) != 0 )
    {
      v74 = SetDisplayConfigHandleOnlyProvidedPath(v157, v160, v140, (enum _DXGK_DIAG_SDC_STAGE *)&v132);
    }
    else
    {
      if ( !v145 )
      {
        v77 = v157;
        LODWORD(v28) = AllocatePathModalityForDisplayConfig(v144, v157, v160);
        if ( (int)v28 < 0 )
        {
          v132 = 6;
          goto LABEL_216;
        }
        LODWORD(v28) = ConvertDisplayConfigToPathModality(v144, v77, v160[0], v140);
        if ( (int)v28 < 0 )
        {
          v132 = 7;
          goto LABEL_216;
        }
LABEL_135:
        if ( v140[0] )
        {
          LODWORD(v28) = SetDisplayConfigHandlePreferredScaling(v160[0], (enum _DXGK_DIAG_SDC_STAGE *)&v132);
          if ( (int)v28 < 0 )
          {
            goto LABEL_216;
          }
        }
        v76 = DxDdGetDxgkWin32kInterface(v75);
        LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *, _QWORD))(v76 + 144))(
                         256LL,
                         v160[0],
                         0LL);
        if ( (int)v28 < 0 )
        {
          v132 = 8;
          goto LABEL_216;
        }
        v51 = 1;
        goto LABEL_110;
      }
      v74 = SetDisplayConfigHandleBrokerProvidedPaths(
              (__int64)v164,
              0,
              v144,
              v157,
              v160,
              v140,
              (enum _DXGK_DIAG_SDC_STAGE *)&v132);
    }
    LODWORD(v28) = v74;
    if ( v74 < 0 )
    {
      goto LABEL_216;
    }
    goto LABEL_135;
  }
  LODWORD(v28) = 0;
  v132 = 18;
  v34 = 1;
LABEL_260:
  FreePathsModality(v160[1]);
  v160[1] = 0LL;
  if ( (int)SetDisplayConfigGetActualPathsModality(&v160[1]) < 0 )
  {
    goto LABEL_270;
  }
  DisplayScenarioJournalSetActualPathModality(
    296 * (unsigned int)*((unsigned __int16 *)v160[1] + 10),
    *((unsigned __int16 *)v160[1] + 10));
  v115 = v160[1];
  if ( !*((_WORD *)v160[1] + 10) )
  {
    goto LABEL_270;
  }
  v116 = 0LL;
  while ( (*(_QWORD *)((_BYTE *)v115 + v116 + 56) & 0x8000001000000000uLL) != 0x8000000000000000uLL )
  {
LABEL_267:
    ++v36;
    v116 += 296LL;
    if ( v36 >= *((unsigned __int16 *)v115 + 10) )
    {
      goto LABEL_270;
    }
  }
  v177 = 0LL;
  v178 = 0;
  v176.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
  v176.size = 32;
  v176.adapterId = *(LUID *)((char *)v115 + v116 + 72);
  v176.id = *(_DWORD *)((char *)v115 + v116 + 84);
  if ( (int)DrvDisplayConfigGetDeviceInfo(&v176) < 0 || (v177 & 1) == 0 )
  {
    v115 = v160[1];
    goto LABEL_267;
  }
  v142 = 1;
LABEL_270:
  if ( *v149 )
  {
    v117 = *((_QWORD *)*v149 + 5);
    if ( v117 )
    {
      v118 = *(_QWORD *)(v117 + 2552);
      if ( ((v118 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        DisplayScenarioJounralSetTSDDDState((*(_DWORD *)(v118 + 160) & 0x2000000) != 0);
      }
    }
  }
LABEL_274:
  if ( v170 )
  {
    *v170 = v147;
  }
  if ( v171 )
  {
    *v171 = v132;
  }
  if ( v174 )
  {
    v119 = !v136 && v34;
    *v174 = v119;
  }
  v120 = v137;
  if ( v172 )
  {
    *v172 = v137;
  }
  v121 = v146;
  if ( (v146 & 0x20) != 0 )
  {
    v122 = v156;
    *((_DWORD *)v156 + 12) = v20;
    *((_DWORD *)v122 + 13) = v19;
    if ( (int)v28 >= 0 != v20 >= 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    v175[0] = 0;
    v175[1] = 16;
    v175[2] = v20;
    v175[3] = v19;
    DisplayScenarioJournalSetSpecializedData((__int64)v175);
  }
  v123 = v168;
  v93 = (v121 & 0x40) == 0;
  v124 = v147;
  if ( v93 )
  {
    LogDiagSDC(v144, (__int64)v157, a3, v28, v147, v132, v173, v34, v168);
  }
  v125 = *(_QWORD *)(v152 + 1928);
  if ( v125 )
  {
    DisplayScenarioJournalSetUniqueness(*(unsigned int *)(v125 + 1573024), *(unsigned int *)(v125 + 1573008));
  }
  LOBYTE(v26) = v34;
  LODWORD(v129) = v158;
  LOBYTE(v128) = v142;
  LOBYTE(v127) = v120;
  DisplayScenarioJournalFinalize(
    (unsigned int)v28,
    v132,
    v124,
    v26,
    (__int64)v127,
    (__int64)v128,
    (__int64)v129,
    v167,
    (__int64)v123);
  WdLogSingleEntry1(4LL, (int)v28);
  DrvSetDisplayConfig_::_2_::_AUTO::__AUTO((AUTO_TGO *)v159);
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v169, 5);
  return (unsigned int)v28;
}
