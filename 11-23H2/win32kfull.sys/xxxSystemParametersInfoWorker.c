/*
 * XREFs of xxxSystemParametersInfoWorker
 * Callers:
 *     EditionxxxSystemParametersInfoWorker
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444444@Z
 *     ?_SwapMouseButton@@YAHH@Z
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?IsWDAGContainer@@YAHXZ
 *     ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@H@Z
 *     ?SetHighContrastWorker@@YAHPEAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?SetMouseKeys@@YAHPEAU_UNICODE_STRING@@PEAUtagMOUSEKEYS@@@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?SetSoundSentry@@YAHPEAU_UNICODE_STRING@@PEAUtagSOUNDSENTRYW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?TraceLoggingMouseWheelRoutingModeChange@@YAXK@Z
 *     ?TraceLoggingSPISetDesktopDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetMenuDropAlignmentEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetModernDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetPenVisualizationEvent@@YAXKK@Z
 *     ?UpdateCurrent@CTopologyManager@@SAXXZ
 *     ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 *     ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _MonitorFromRect
 *     _SetDoubleClickTime
 *     _tlgKeywordOn
 *     bSetDevDragWidth
 *     CheckWinstaAttributeAccess
 *     ClearKeyboardStates
 *     CreateBitmapStrip
 *     DwmAsyncNotifyWindowShadowChange
 *     EditionxxxBroadcastSPIChange
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     GetDPIServerInfo
 *     GetEasTimeout
 *     GetKbdLangSwitch
 *     GetMonitorMenuRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     GetProcessDpiServerInfo
 *     GetUserHandedness
 *     GetWindowNCMetrics
 *     GreExtGetObjectW
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     IntersectRect
 *     IsWindowUnderActiveLockScreen
 *     LoadWallpaperFilenameFromRegistry
 *     memmove
 *     PostShellHookMessagesEx
 *     ReadPointerDeviceSettingsFull
 *     SetDesktopPattern
 *     SetKeyboardRate
 *     SetMouseTrails
 *     UpdateWinIniInt
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_Dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     WritePointerDeviceSettingsFull
 *     xxxInternalInvalidate
 *     xxxInvalidateWallpaperWindow
 *     xxxMetricsRecalc
 *     xxxSendNotifyMessage
 *     xxxSetDeskWallpaper
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxWindowEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxSystemParametersInfoWorker(__int64 a1, unsigned int a2, RECT *a3, __int32 a4)
{
  unsigned int v5; // ebx
  _QWORD *CurrentProcessWin32Process; // rax
  unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  struct tagWND *v9; // r14
  int updated; // r12d
  unsigned int v11; // r13d
  unsigned __int32 v12; // r15d
  unsigned int PointerDeviceSettingsFull; // esi
  Gre::Base *v15; // rcx
  int v16; // eax
  __int64 v17; // r10
  unsigned __int32 v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 ProfileUserName; // rdi
  int v26; // esi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int8 v33; // al
  LONG left; // ebx
  LONG top; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  unsigned int v40; // ebx
  struct _UNICODE_STRING *v41; // rax
  struct _UNICODE_STRING *v42; // rdi
  __int64 ProcessDpiServerInfo; // rax
  unsigned int v44; // ebx
  unsigned int v45; // r14d
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int v48; // ebx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  UINT DpiForSystem; // eax
  __int64 v58; // rcx
  unsigned int v59; // edx
  __int64 v60; // rax
  INT v61; // ebx
  __int64 v62; // rcx
  __int64 v63; // rax
  unsigned int v64; // ebx
  unsigned int v65; // r14d
  UINT v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rax
  INT v70; // ebx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned int v73; // ebx
  unsigned int v74; // r14d
  int v75; // edi
  int v76; // ecx
  __int32 v77; // ecx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rbx
  __int64 v84; // rbx
  __int64 v85; // rax
  struct HOBJ__ **DPIMetrics; // rax
  bool v87; // zf
  struct _UNICODE_STRING *v88; // rdi
  int v89; // ebx
  RECT *v90; // rdx
  RECT *v91; // r9
  RECT *v92; // rbx
  UINT v93; // eax
  UINT v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r8
  struct HOBJ__ **v98; // rax
  int v99; // eax
  __int64 v100; // rax
  const wchar_t *v101; // rax
  RECT *p_rcSrc2; // rsi
  DesktopRecalc *v103; // rsi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  const wchar_t *v105; // r9
  __int64 v106; // rax
  __int64 v107; // r8
  char v108; // dl
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 DispInfo; // rax
  struct CMonitorTopology *v113; // rdx
  __int64 v114; // r9
  char v115; // dl
  __int64 v116; // rax
  __int64 v117; // rax
  RECT *v118; // rdi
  unsigned int v119; // eax
  RECT *v120; // rbx
  LONG v121; // ecx
  int v122; // edx
  struct tagMOUSEKEYS *v123; // rbx
  LONG v124; // edx
  unsigned int v125; // eax
  int v126; // edx
  struct _UNICODE_STRING *v127; // rdi
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 dwFlags; // rcx
  __int64 v131; // rdi
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int16 v135; // bx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  RECT *v139; // rdx
  _OWORD *v140; // rax
  unsigned __int16 *v141; // rcx
  unsigned int v142; // ecx
  const wchar_t *v143; // r9
  const wchar_t *v144; // r9
  RECT *v145; // rbx
  LONG v146; // edx
  unsigned int v147; // eax
  LONG v148; // edx
  struct _UNICODE_STRING *v149; // rdi
  unsigned int v150; // r14d
  __int64 v151; // rax
  __int64 v152; // rdi
  const wchar_t *v153; // rbx
  const wchar_t *v154; // r9
  int v155; // r12d
  unsigned int v156; // eax
  RECT *v157; // rcx
  int v158; // ecx
  InteractiveControlManager *v159; // rax
  __int64 v160; // r8
  __int64 v161; // r9
  InteractiveControlManager *v162; // rax
  __int64 v163; // r9
  int v164; // edi
  LONG v165; // r8d
  BOOL v166; // edx
  int v167; // ecx
  __int64 v168; // rcx
  const wchar_t *v169; // rcx
  int v170; // eax
  unsigned int ProfileValue; // eax
  unsigned int v172; // r13d
  int v173; // edx
  int *v174; // rcx
  int v175; // eax
  int v176; // eax
  int v177; // edx
  CursorApiRouter *v178; // rcx
  CursorApiRouter *v179; // rcx
  __int64 v180; // rax
  __int64 v181; // rax
  void *v182; // rax
  __int64 v183; // rax
  __int64 v184; // rbx
  __int64 v185; // rax
  int v186; // ebx
  _DWORD *v187; // rax
  int v188; // ebx
  __int64 v189; // rcx
  unsigned int *v190; // rax
  char v191; // r14
  char v192; // r15
  BOOL v193; // ebx
  int *v194; // [rsp+20h] [rbp-488h]
  __int64 MessageFlags; // [rsp+28h] [rbp-480h]
  __int64 MessageFlagsa; // [rsp+28h] [rbp-480h]
  __int64 v197; // [rsp+30h] [rbp-478h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-470h]
  unsigned int v199; // [rsp+90h] [rbp-418h]
  RECT *lprcSrc1; // [rsp+98h] [rbp-410h] BYREF
  int v201; // [rsp+A0h] [rbp-408h] BYREF
  int v202; // [rsp+A4h] [rbp-404h] BYREF
  __int64 v203; // [rsp+A8h] [rbp-400h] BYREF
  wchar_t *v204; // [rsp+B0h] [rbp-3F8h] BYREF
  __m128i v205; // [rsp+B8h] [rbp-3F0h] BYREF
  __int128 v206; // [rsp+C8h] [rbp-3E0h] BYREF
  __int64 v207; // [rsp+D8h] [rbp-3D0h]
  __int32 v208; // [rsp+E0h] [rbp-3C8h] BYREF
  _QWORD *v209; // [rsp+E8h] [rbp-3C0h] BYREF
  int v210; // [rsp+F0h] [rbp-3B8h] BYREF
  int v211; // [rsp+F8h] [rbp-3B0h] BYREF
  __int64 v212; // [rsp+100h] [rbp-3A8h] BYREF
  LONG v213; // [rsp+108h] [rbp-3A0h] BYREF
  LONG v214; // [rsp+10Ch] [rbp-39Ch] BYREF
  int v215; // [rsp+110h] [rbp-398h] BYREF
  int v216; // [rsp+114h] [rbp-394h] BYREF
  int v217; // [rsp+118h] [rbp-390h] BYREF
  int v218; // [rsp+11Ch] [rbp-38Ch] BYREF
  __int64 v219; // [rsp+120h] [rbp-388h] BYREF
  __int128 v220; // [rsp+130h] [rbp-378h]
  __int128 v221; // [rsp+140h] [rbp-368h]
  __m128i v222; // [rsp+158h] [rbp-350h] BYREF
  tagRECT rcDst; // [rsp+168h] [rbp-340h] BYREF
  RECT rcSrc2; // [rsp+180h] [rbp-328h] BYREF
  RECT v225; // [rsp+190h] [rbp-318h] BYREF
  __int128 v226; // [rsp+1A0h] [rbp-308h]
  unsigned __int16 v227[40]; // [rsp+1B0h] [rbp-2F8h] BYREF
  _WORD v228[40]; // [rsp+200h] [rbp-2A8h] BYREF
  _BYTE v229[528]; // [rsp+250h] [rbp-258h] BYREF

  v205.m128i_i32[0] = a4;
  v5 = a1;
  v199 = a1;
  v211 = a1;
  lprcSrc1 = a3;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
  v8 = (__int64)CurrentProcessWin32Process;
  v209 = CurrentProcessWin32Process;
  v9 = 0LL;
  if ( CurrentProcessWin32Process )
  {
    if ( !*CurrentProcessWin32Process )
    {
      v8 = 0LL;
    }
    v209 = (_QWORD *)v8;
  }
  updated = 0;
  v201 = 0;
  v11 = v205.m128i_i8[0] & 1;
  v12 = ((unsigned __int32)v205.m128i_i32[0] >> 1) & 1;
  LODWORD(v212) = v12;
  PointerDeviceSettingsFull = !(v205.m128i_i8[0] & 1);
  v202 = PointerDeviceSettingsFull;
  v205.m128i_i32[0] = v205.m128i_i16[0] & 0x8000;
  HIDWORD(v203) = 0;
  v206 = 0LL;
  v207 = 0LL;
  v228[0] = 0;
  switch ( v5 )
  {
    case 7u:
    case 8u:
    case 0xCu:
    case 0x27u:
    case 0x28u:
    case 0x31u:
    case 0x3Eu:
    case 0x3Fu:
    case 0x5Cu:
    case 0x61u:
      goto LABEL_253;
    case 0x4Fu:
    case 0x50u:
    case 0x53u:
    case 0x54u:
      lprcSrc1->left = 0;
      return 1LL;
    case 0x51u:
    case 0x52u:
    case 0x55u:
    case 0x56u:
      return 1LL;
    default:
      v210 = v5 & 1;
      if ( (v5 & 1) == 0 || v5 != 8193 || *(int *)(v8 + 12) < 0 )
      {
        goto LABEL_12;
      }
      if ( !CanForceForeground((const struct tagPROCESSINFO *)v8) )
      {
LABEL_253:
        UserSetLastError(87);
        return 0LL;
      }
      v8 = (__int64)v209;
LABEL_12:
      v15 = (Gre::Base *)gpepCSRSS;
      if ( *(_QWORD *)v8 != gpepCSRSS )
      {
        if ( v5 > 0x1027 )
        {
LABEL_19:
          if ( (v5 & 0x3000) == 0 || (v5 & 1) == 0 )
          {
LABEL_22:
            LODWORD(v203) = 2;
            if ( RtlAreAllAccessesGranted(*(_DWORD *)(v8 + 680), 2u) )
            {
              v16 = 1;
            }
            else
            {
              UserSetLastError(5);
              v16 = 0;
            }
            if ( v16 )
            {
LABEL_26:
              v17 = 2LL;
              v8 = (__int64)v209;
              if ( (_DWORD)v203 != 2 )
              {
                goto LABEL_30;
              }
              goto LABEL_29;
            }
            return 0LL;
          }
        }
        else if ( v5 != 4135 )
        {
          switch ( v5 )
          {
            case 2u:
            case 4u:
            case 6u:
            case 0xBu:
            case 0xFu:
            case 0x11u:
            case 0x13u:
            case 0x14u:
            case 0x15u:
            case 0x17u:
            case 0x1Au:
            case 0x1Cu:
            case 0x1Du:
            case 0x1Eu:
            case 0x20u:
            case 0x21u:
            case 0x22u:
            case 0x24u:
            case 0x25u:
            case 0x2Au:
            case 0x2Cu:
            case 0x2Eu:
            case 0x2Fu:
            case 0x33u:
            case 0x35u:
            case 0x37u:
            case 0x39u:
            case 0x3Bu:
            case 0x3Du:
            case 0x41u:
            case 0x43u:
            case 0x45u:
            case 0x47u:
            case 0x49u:
            case 0x4Bu:
            case 0x4Cu:
            case 0x4Du:
            case 0x57u:
            case 0x58u:
            case 0x5Au:
            case 0x5Bu:
            case 0x60u:
            case 0x63u:
            case 0x65u:
            case 0x67u:
            case 0x6Bu:
            case 0x6Du:
            case 0x77u:
            case 0xA1u:
            case 0xA3u:
              break;
            case 0xDu:
            case 0x18u:
              if ( ((unsigned __int64)lprcSrc1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              {
                goto LABEL_22;
              }
              if ( !a2 )
              {
                return 1LL;
              }
              break;
            default:
              goto LABEL_19;
          }
        }
        LODWORD(v203) = 16;
        if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
        {
          goto LABEL_26;
        }
        return 0LL;
      }
      v17 = 2LL;
LABEL_29:
      v202 = 1;
      PointerDeviceSettingsFull = 1;
LABEL_30:
      if ( v5 <= 0x1026 )
      {
        if ( v5 == 4134 )
        {
          LOBYTE(v9) = gbBlockSendInputResets != 0;
          lprcSrc1->left = (int)v9;
          v18 = v12;
        }
        else
        {
          switch ( v5 )
          {
            case 1u:
              lprcSrc1->left = (gdwPUDFlags >> 19) & 1;
              v18 = v12;
              goto LABEL_696;
            case 2u:
              if ( v11 )
              {
                RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v227, 10LL, 0LL);
                updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v227);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 )
              {
                gdwPUDFlags |= 0x80000u;
                v18 = v12;
                goto LABEL_696;
              }
              gdwPUDFlags &= ~0x80000u;
              goto LABEL_40;
            case 3u:
              v22 = *(unsigned int *)(SGDGetUserSessionState(v15, v8, v7) + 15936);
              lprcSrc1->left = v22;
              lprcSrc1->top = *(_DWORD *)(SGDGetUserSessionState(v22, v23, v24) + 15940);
              lprcSrc1->right = (unsigned __int8)MouseAccelerationEnabled();
              v18 = v12;
              goto LABEL_696;
            case 4u:
              if ( !v11 )
              {
                goto LABEL_69;
              }
              ProfileUserName = CreateProfileUserName((__int64)&v206);
              HIDWORD(v203) = UpdateWinIniInt(ProfileUserName, 0xCu, 0xAu, (unsigned int)lprcSrc1->left);
              v26 = UpdateWinIniInt(ProfileUserName, 0xCu, 0xBu, (unsigned int)lprcSrc1->top);
              v27 = UpdateWinIniInt(ProfileUserName, 0xCu, 0xCu, (unsigned int)lprcSrc1->right);
              LODWORD(v203) = v27;
              v30 = HIDWORD(v203);
              if ( !HIDWORD(v203) )
              {
                goto LABEL_64;
              }
              if ( v26 && v27 )
              {
                updated = 1;
              }
              else
              {
                v31 = SGDGetUserSessionState(HIDWORD(v203), v28, v29);
                UpdateWinIniInt(ProfileUserName, 0xCu, 0xAu, *(unsigned int *)(v31 + 15936));
LABEL_64:
                if ( v26 )
                {
                  v32 = SGDGetUserSessionState(v30, v28, v29);
                  UpdateWinIniInt(ProfileUserName, 0xCu, 0xBu, *(unsigned int *)(v32 + 15940));
                }
                if ( (_DWORD)v203 )
                {
                  v33 = MouseAccelerationEnabled();
                  UpdateWinIniInt(ProfileUserName, 0xCu, 0xCu, v33);
                }
              }
              PointerDeviceSettingsFull = updated;
              FreeProfileUserName(ProfileUserName, (__int64)&v206);
LABEL_69:
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              left = lprcSrc1->left;
              *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15936) = left;
              top = lprcSrc1->top;
              *(_DWORD *)(SGDGetUserSessionState(v37, v36, v38) + 15940) = top;
              LOBYTE(v39) = lprcSrc1->right != 0;
              EnableMouseAcceleration(v39);
              v18 = v12;
              goto LABEL_696;
            case 5u:
              lprcSrc1->left = *(_DWORD *)(GetDPIServerInfo() + 4);
              v18 = v12;
              goto LABEL_696;
            case 6u:
              v40 = 1;
              if ( (int)a2 > 1 )
              {
                v40 = a2;
              }
              if ( v40 >= 0x32 )
              {
                v40 = 50;
              }
              if ( v40 == (__int64)*(int *)(GetDPIServerInfo() + 4) )
              {
                PointerDeviceSettingsFull = 1;
                v18 = v12;
              }
              else
              {
                v41 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v206);
                v42 = v41;
                if ( v11 )
                {
                  updated = SetWindowMetricInt(v41, 0x88u, v40);
                  PointerDeviceSettingsFull = updated;
                }
                if ( PointerDeviceSettingsFull )
                {
                  xxxSetAndDrawNCMetrics(v42, v40, 0LL);
                  ProcessDpiServerInfo = GetProcessDpiServerInfo();
                  bSetDevDragWidth(*(_QWORD *)(gpDispInfo + 40LL), *(_DWORD *)(ProcessDpiServerInfo + 4) + 3);
                }
                FreeProfileUserName((__int64)v42, (__int64)&v206);
                v18 = v12;
              }
              goto LABEL_696;
            case 0xAu:
              lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 12620) & 0x1F;
              v18 = v12;
              goto LABEL_696;
            case 0xBu:
              v45 = 31;
              if ( a2 <= 0x1F )
              {
                v45 = a2;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v45);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              v48 = v45 | *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 12620) & 0xFFFFFFE0;
              goto LABEL_105;
            case 0xDu:
              if ( ((unsigned __int64)lprcSrc1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              {
                DpiForSystem = GetDpiForSystem();
                lprcSrc1->left = GetDpiDependentMetric(18, DpiForSystem);
                v18 = v12;
                goto LABEL_696;
              }
              if ( !a2 )
              {
                goto LABEL_40;
              }
              if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
              {
                v60 = PsGetCurrentProcessWin32Process(v58);
                if ( v60 && !*(_QWORD *)v60 )
                {
                  v60 = 0LL;
                }
                v61 = EngMulDiv(a2, *(unsigned __int16 *)(gpsi + 6998LL), *(unsigned __int16 *)(v60 + 284));
                v63 = PsGetCurrentProcessWin32Process(v62);
                if ( v63 && !*(_QWORD *)v63 )
                {
                  v63 = 0LL;
                }
                a2 = EngMulDiv(v61, 96, *(unsigned __int16 *)(v63 + 284));
                v59 = v61;
              }
              else
              {
                v59 = EngMulDiv(a2, *(unsigned __int16 *)(gpsi + 6998LL), 96);
              }
              v64 = *(_DWORD *)(gpsi + 2304LL);
              if ( v59 > v64 )
              {
                v64 = v59;
              }
              v65 = *(_DWORD *)(gpsi + 2424LL);
              if ( a2 > v65 )
              {
                v65 = a2;
              }
              if ( v11 )
              {
                updated = SetWindowMetricInt(0LL, 0x40u, v64);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              SetDpiDepSysMet(18LL, v64);
              *(_DWORD *)(gpsi + 2476LL) = v65;
              v18 = v12;
              goto LABEL_696;
            case 0xEu:
              lprcSrc1->left = (int)abs32(giScreenSaveTimeOutMs) / 1000;
              v18 = v12;
              goto LABEL_696;
            case 0xFu:
              v204 = (wchar_t *)giScreenSaveTimeOutMs;
              if ( gfSwitchInProgress )
              {
                return 0LL;
              }
              if ( gdwRITdaemonLockState && !v205.m128i_i32[0] )
              {
                goto LABEL_223;
              }
              v75 = 1000 * a2;
              LODWORD(v203) = v75;
              v76 = 1000 * GetEasTimeout();
              v208 = v76;
              if ( v76 )
              {
                if ( (HIDWORD(v203) = 1, *(int *)v204 > 0) && v76 < v75 || v75 <= 0 )
                {
                  UserSetLastError(1260);
                  v11 = 0;
                  PointerDeviceSettingsFull = 0;
                  v202 = 0;
                }
              }
              if ( !(unsigned int)CheckDesktopPolicy(0LL, 99LL) )
              {
                goto LABEL_177;
              }
              if ( !HIDWORD(v203) )
              {
                goto LABEL_176;
              }
              v205.m128i_i32[0] = 0;
              LODWORD(MessageFlags) = 2;
              v75 = v203;
              if ( (unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v205, MessageFlags) )
              {
                v77 = 1000 * v205.m128i_i32[0];
                v205.m128i_i32[0] = v77;
                if ( v77 )
                {
                  if ( v77 < v208 && *(int *)v204 > 0 && v77 < (int)v203 )
                  {
                    UserSetLastError(1260);
LABEL_176:
                    v202 = 0;
                    PointerDeviceSettingsFull = 0;
                    v11 = 0;
                  }
                }
              }
LABEL_177:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x63u, v75 / 0x3E8u);
                v201 = updated;
                PointerDeviceSettingsFull = updated;
                v202 = updated;
              }
              if ( PointerDeviceSettingsFull )
              {
                if ( !gbBlockSendInputResets )
                {
                  CInputGlobals::UpdateLastInputTime(
                    gpInputGlobals,
                    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                    7LL);
                  updated = v201;
                  PointerDeviceSettingsFull = v202;
                }
                if ( *(int *)v204 < 0 && !HIDWORD(v203) )
                {
                  v75 = -v75;
                }
                *(_DWORD *)v204 = v75;
              }
              v18 = v12;
              goto LABEL_696;
            case 0x10u:
              LOBYTE(v9) = giScreenSaveTimeOutMs > 0;
              lprcSrc1->left = (int)v9;
              v18 = v12;
              goto LABEL_696;
            case 0x11u:
              if ( a2 - 2 <= 0xFFFFFFFC )
              {
                return 0LL;
              }
              if ( gdwRITdaemonLockState && !v205.m128i_i32[0] )
              {
                goto LABEL_223;
              }
              gbLockConsoleActive = a2 == -1;
              if ( gfSwitchInProgress )
              {
                return 0LL;
              }
              if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
                v202 = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
                v201 = updated;
                PointerDeviceSettingsFull = updated;
                v202 = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( !gbBlockSendInputResets )
              {
                CInputGlobals::UpdateLastInputTime(
                  gpInputGlobals,
                  (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                  7LL);
                updated = v201;
                PointerDeviceSettingsFull = v202;
              }
              if ( giScreenSaveTimeOutMs >= 0 )
              {
                goto LABEL_218;
              }
              if ( a2 )
              {
                goto LABEL_219;
              }
              if ( giScreenSaveTimeOutMs < 0 )
              {
                goto LABEL_40;
              }
LABEL_218:
              if ( a2 )
              {
                goto LABEL_40;
              }
LABEL_219:
              giScreenSaveTimeOutMs = -giScreenSaveTimeOutMs;
              v18 = v12;
              goto LABEL_696;
            case 0x14u:
              v83 = CreateProfileUserName((__int64)&v206);
              if ( (unsigned int)CheckDesktopPolicy(v83, 67LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( !v11 )
              {
                goto LABEL_238;
              }
              if ( a2 == -1 )
              {
                PointerDeviceSettingsFull = 1;
              }
              else
              {
                LODWORD(v197) = 8;
                LODWORD(MessageFlags) = 260;
                FastGetProfileStringFromIDW(v83, 4LL, 67LL, (__int64)word_1C031336C, (__int64)v229, MessageFlags, v197);
                updated = FastUpdateWinIni(v83, 4LL, 67LL, (__int64)lprcSrc1);
                PointerDeviceSettingsFull = updated;
LABEL_238:
                if ( !PointerDeviceSettingsFull )
                {
                  goto LABEL_247;
                }
              }
              if ( (unsigned int)xxxSetDeskWallpaper(v83, (size_t *)lprcSrc1) )
              {
                xxxInvalidateWallpaperWindow();
                goto LABEL_247;
              }
              if ( v11 )
              {
                if ( a2 == -1 )
                {
                  goto LABEL_247;
                }
                FastUpdateWinIni(v83, 4LL, 67LL, (__int64)v229);
              }
              PointerDeviceSettingsFull = 0;
              updated = 0;
              goto LABEL_247;
            case 0x15u:
              v204 = (wchar_t *)lprcSrc1;
              if ( a2 == -1 && lprcSrc1 )
              {
                goto LABEL_253;
              }
              v84 = CreateProfileUserName((__int64)&v206);
              v212 = v84;
              if ( (unsigned int)CheckDesktopPolicy(v84, 2LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 && v204 )
              {
                LODWORD(v197) = 0;
                LODWORD(MessageFlags) = 260;
                FastGetProfileStringFromIDW(v84, 4LL, 2LL, (__int64)word_1C031336C, (__int64)v229, MessageFlags, v197);
                updated = FastUpdateWinIni(v84, 4LL, 2LL, (__int64)v204);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_268;
              }
              if ( !(unsigned int)SetDesktopPattern(v84, v204) )
              {
                if ( v11 && v204 )
                {
                  FastUpdateWinIni(v84, 4LL, 2LL, (__int64)v229);
                }
                FreeProfileUserName(v84, (__int64)&v206);
                return 0LL;
              }
              xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x15u, 0LL, 0LL, 1);
              v85 = *(_QWORD *)(gptiCurrent + 464LL);
              if ( v85 )
              {
                v9 = *(struct tagWND **)(*(_QWORD *)(v85 + 8) + 24LL);
              }
              xxxInternalInvalidate(v9, (HRGN)1, 0x10485u);
LABEL_268:
              FreeProfileUserName(v212, (__int64)&v206);
              v18 = v12;
              goto LABEL_696;
            case 0x16u:
              lprcSrc1->left = (*(int *)(SGDGetUserSessionState(v15, v8, v7) + 12620) >> 5) & 3;
              v18 = v12;
              goto LABEL_696;
            case 0x17u:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xDu, 0x6Au, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              v48 = (32 * a2) | *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 12620) & 0xFFFFFF9F;
LABEL_105:
              *(_DWORD *)(SGDGetUserSessionState(v47, v46, v49) + 12620) = v48;
              v53 = SGDGetUserSessionState(v51, v50, v52);
              SetKeyboardRate(*(unsigned int *)(v53 + 12620), v54, v55);
              v18 = v12;
              goto LABEL_696;
            case 0x18u:
              if ( ((unsigned __int64)lprcSrc1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              {
                v66 = GetDpiForSystem();
                lprcSrc1->left = GetDpiDependentMetric(19, v66);
                v18 = v12;
                goto LABEL_696;
              }
              if ( !a2 )
              {
                goto LABEL_40;
              }
              if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
              {
                v69 = PsGetCurrentProcessWin32Process(v67);
                if ( v69 && !*(_QWORD *)v69 )
                {
                  v69 = 0LL;
                }
                v70 = EngMulDiv(a2, *(unsigned __int16 *)(gpsi + 6998LL), *(unsigned __int16 *)(v69 + 284));
                v72 = PsGetCurrentProcessWin32Process(v71);
                if ( v72 && !*(_QWORD *)v72 )
                {
                  v72 = 0LL;
                }
                a2 = EngMulDiv(v70, 96, *(unsigned __int16 *)(v72 + 284));
                v68 = v70;
              }
              else
              {
                v68 = EngMulDiv(a2, *(unsigned __int16 *)(gpsi + 6998LL), 96);
              }
              v73 = *(_DWORD *)(gpsi + 2308LL);
              if ( v68 > v73 )
              {
                v73 = v68;
              }
              v74 = *(_DWORD *)(gpsi + 2428LL);
              if ( a2 > v74 )
              {
                v74 = a2;
              }
              if ( v11 )
              {
                updated = SetWindowMetricInt(0LL, 0x41u, v73);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              SetDpiDepSysMet(19LL, v73);
              *(_DWORD *)(gpsi + 2480LL) = v74;
              v18 = v12;
              goto LABEL_696;
            case 0x19u:
              lprcSrc1->left = (gdwPUDFlags >> 21) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x1Au:
              if ( v11 )
              {
                updated = SetWindowMetricInt(0LL, 0x42u, a2 != 0);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 )
              {
                gdwPUDFlags |= 0x200000u;
              }
              else
              {
                gdwPUDFlags &= ~0x200000u;
              }
              xxxMetricsRecalc(2, 0, 0, 0, 0, 0, 0);
              v18 = v12;
              goto LABEL_696;
            case 0x1Bu:
              lprcSrc1->left = *(_DWORD *)(gpsi + 2056LL);
              v18 = v12;
              goto LABEL_696;
            case 0x1Cu:
              goto LABEL_685;
            case 0x1Du:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x61u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(gpsi + 2040LL) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x1Eu:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x62u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(gpsi + 2044LL) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x1Fu:
              DPIMetrics = GetDPIMetrics((__int64)v15, v8, (__int64)v7);
              GreExtGetObjectW((HBRUSH)DPIMetrics[8], 92LL, (__int64)lprcSrc1);
              v18 = v12;
              goto LABEL_696;
            case 0x20u:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 6u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              SetDoubleClickTime(a2);
              v18 = v12;
              goto LABEL_696;
            case 0x21u:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 5u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              LOBYTE(v9) = a2 != 0;
              _SwapMouseButton((unsigned int)v9);
              v18 = v12;
              goto LABEL_696;
            case 0x22u:
              if ( lprcSrc1 )
              {
                v87 = a2 == 92;
              }
              else
              {
                v87 = a2 == 0;
              }
              if ( !v87 )
              {
                return 0LL;
              }
              v88 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v206);
              v89 = xxxSetSPIMetrics(v88, v5, (struct tagMINIMIZEDMETRICS *)lprcSrc1, v11, &v201);
              FreeProfileUserName((__int64)v88, (__int64)&v206);
              updated = v201;
              if ( !v89 )
              {
                goto LABEL_304;
              }
              if ( v11 )
              {
                PointerDeviceSettingsFull = v201;
              }
              v18 = v12;
              goto LABEL_696;
            case 0x23u:
              lprcSrc1->left = 1;
              v18 = v12;
              goto LABEL_696;
            case 0x24u:
              goto LABEL_40;
            case 0x25u:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 107LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                LOBYTE(v9) = a2 == 1;
                updated = UpdateWinIniInt(0LL, 4u, 0x6Bu, (unsigned int)v9);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 == 1 )
              {
                gdwPUDFlags |= 0x100000u;
              }
              else
              {
                gdwPUDFlags &= ~0x100000u;
              }
              v18 = v12;
              goto LABEL_696;
            case 0x26u:
              lprcSrc1->left = (gdwPUDFlags >> 20) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x29u:
              if ( !lprcSrc1 )
              {
                return 0LL;
              }
              GetWindowNCMetrics(lprcSrc1);
              v18 = v12;
              goto LABEL_696;
            case 0x2Au:
            case 0x2Cu:
            case 0x2Eu:
            case 0x49u:
              v99 = xxxSetSPIMetrics(0LL, v5, (struct tagMINIMIZEDMETRICS *)lprcSrc1, v11, &v201);
              updated = v201;
              if ( v99 )
              {
                if ( v11 )
                {
                  PointerDeviceSettingsFull = v201;
                }
              }
              else
              {
                PointerDeviceSettingsFull = 0;
              }
              RtlLoadStringOrError(135LL, (__int64)v228, 40LL, 0LL);
              v18 = v12;
              goto LABEL_696;
            case 0x2Bu:
              v91 = lprcSrc1;
              lprcSrc1->left = 20;
              v91->top = *(_DWORD *)(gpsi + 2124LL) - 6;
              v91->right = *(_DWORD *)(gpsi + 2084LL) - *(_DWORD *)(gpsi + 2124LL);
              v91->bottom = *(_DWORD *)(gpsi + 2088LL) - *(_DWORD *)(gpsi + 2128LL);
              v91[1].left = *(_DWORD *)(gpsi + 2120LL);
              v18 = v12;
              goto LABEL_696;
            case 0x2Du:
              v92 = lprcSrc1;
              lprcSrc1->left = 108;
              v93 = GetDpiForSystem();
              v92->top = GetDpiDependentMetric(18, v93);
              v94 = GetDpiForSystem();
              v92->right = GetDpiDependentMetric(19, v94);
              v95 = (gdwPUDFlags >> 21) & 1;
              v92->bottom = v95;
              v98 = GetDPIMetrics(v95, v96, v97);
              GreExtGetObjectW((HBRUSH)v98[8], 92LL, (__int64)&v92[1]);
              v18 = v12;
              goto LABEL_696;
            case 0x2Fu:
              rcDst = 0LL;
              if ( lprcSrc1 )
              {
                if ( lprcSrc1->right < lprcSrc1->left || lprcSrc1->bottom < lprcSrc1->top )
                {
                  return 0LL;
                }
                v101 = (const wchar_t *)MonitorFromRect(lprcSrc1, 1u, 0);
              }
              else
              {
                v101 = *(const wchar_t **)(GetDispInfo(v15, v8, v7) + 96);
              }
              v204 = (wchar_t *)v101;
              rcSrc2 = (RECT)*GetMonitorRect(&v205, (__int64)v101);
              p_rcSrc2 = &rcSrc2;
              if ( lprcSrc1 )
              {
                p_rcSrc2 = lprcSrc1;
              }
              if ( !IntersectRect(&rcDst, p_rcSrc2, &rcSrc2)
                || *(_QWORD *)&rcDst.left != *(_QWORD *)&p_rcSrc2->left
                || *(_QWORD *)&rcDst.right != *(_QWORD *)&p_rcSrc2->right )
              {
                goto LABEL_253;
              }
              v225 = (RECT)*GetMonitorWorkRect(&v222, (__int64)v204);
              if ( *(_QWORD *)&v225.left != *(_QWORD *)&rcDst.left || *(_QWORD *)&v225.right != *(_QWORD *)&rcDst.right )
              {
                _InterlockedIncrement((volatile signed __int32 *)qword_1C0364368);
                v103 = qword_1C0364368;
                if ( !qword_1C0364368 )
                {
                  return 0LL;
                }
                v201 = 1;
                if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2
                  && *((_QWORD *)PtiCurrentShared() + 58)
                  && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
                  LogicalToPhysicalDPIRect(
                    (__int64)&rcDst,
                    (__int64)&rcDst,
                    CurrentThreadDpiAwarenessContext,
                    (__int64)&v204);
                }
                v105 = v204;
                v106 = *((_QWORD *)v204 + 5);
                v220 = *(_OWORD *)(v106 + 44);
                v221 = *(_OWORD *)(v106 + 28);
                if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
                {
                  LOBYTE(v9) = a2 != 0;
                  v208 = (int)v9;
                  v203 = *(_QWORD *)&rcDst.right;
                  v213 = rcDst.top;
                  v214 = rcDst.left;
                  v215 = HIDWORD(v220);
                  v216 = DWORD2(v220);
                  v217 = DWORD1(v220);
                  v218 = v220;
                  LODWORD(v209) = HIDWORD(v221);
                  v210 = DWORD2(v221);
                  v211 = DWORD1(v221);
                  LODWORD(v212) = v221;
                  v219 = *(_QWORD *)v105;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)&dword_1C035F0A0,
                    byte_1C0321193,
                    v107,
                    (__int64)v105,
                    (__int64)&v219,
                    (__int64)&v212,
                    (__int64)&v211,
                    (__int64)&v210,
                    (__int64)&v209,
                    (__int64)&v218,
                    (__int64)&v217,
                    (__int64)&v216,
                    (__int64)&v215,
                    (__int64)&v214,
                    (__int64)&v213,
                    (__int64)&v203,
                    (__int64)&v203 + 4,
                    (__int64)&v208);
                  v105 = v204;
                }
                *(tagRECT *)(*((_QWORD *)v105 + 5) + 44LL) = rcDst;
                v108 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                    && WPP_GLOBAL_Control->Level >= 4u;
                if ( v108 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_dddddddd(
                    WPP_GLOBAL_Control->Logger,
                    v108,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    gFullLog,
                    (__int64)v194,
                    7u,
                    0xAu,
                    (GUID *)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
                }
                CTopologyManager::UpdateCurrent();
                DispInfo = GetDispInfo(v110, v109, v111);
                if ( v204 == *(wchar_t **)(DispInfo + 96) && *(_DWORD *)*gpDispInfo )
                {
                  UpdateDesktopMonitorNavigationOrder();
                }
                if ( a2 )
                {
                  LOBYTE(v113) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                              && WPP_GLOBAL_Control->Level >= 4u;
                  if ( (_BYTE)v113 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control->Logger,
                      (char)v113,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      v114,
                      4u,
                      7u,
                      0xBu,
                      (LPGUID)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
                  }
                  DesktopRecalc::OnWorkAreaChanged(v103, v113);
                }
                else
                {
                  v115 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                      && WPP_GLOBAL_Control->Level >= 3u;
                  if ( v115 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control->Logger,
                      v115,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      v114,
                      3u,
                      7u,
                      0xCu,
                      (LPGUID)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
                  }
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v103, 0xFFFFFFFF) == 1 )
                {
                  Win32FreePool(v103);
                }
                updated = v201;
              }
              PointerDeviceSettingsFull = 1;
              v18 = v12;
              goto LABEL_696;
            case 0x30u:
              v100 = GetDispInfo(v15, v8, v7);
              *lprcSrc1 = *(RECT *)GetMonitorWorkRect((__m128i *)&v225, *(_QWORD *)(v100 + 96));
              v18 = v12;
              goto LABEL_696;
            case 0x36u:
              v120 = lprcSrc1;
              if ( a2 && a2 != 28 || !lprcSrc1 || lprcSrc1->left != 28 )
              {
                return 0LL;
              }
              memmove(&lprcSrc1->top, &gMouseKeys->dwFlags, 0x18uLL);
              v121 = lprcSrc1->top & 0x4CFFFFFF;
              lprcSrc1->top = v121;
              if ( gbMKMouseMode )
              {
                v121 |= 0x80000000;
                v120->top = v121;
              }
              v122 = v121 | ((gwMKButtonState & 3) << 24);
              v120->top = v122;
              v120->top = v122 | ((gwMKCurrentButton & 3) << 28);
              v18 = v12;
              goto LABEL_696;
            case 0x37u:
              v123 = (struct tagMOUSEKEYS *)lprcSrc1;
              if ( a2 && a2 != 28 )
              {
                return 0LL;
              }
              if ( !lprcSrc1 )
              {
                return 0LL;
              }
              if ( lprcSrc1->left != 28 )
              {
                return 0LL;
              }
              v124 = lprcSrc1->top & 0x4CFFFFFF;
              lprcSrc1->top = v124;
              if ( (unsigned __int8)v124 != v124 )
              {
                return 0LL;
              }
              v125 = v124 & 0xFFFFFFFD;
              v126 = v124 | 2;
              if ( (gMouseKeys->dwFlags & 2) == 0 )
              {
                v126 = v125;
              }
              v123->dwFlags = v126;
              if ( v123->iMaxSpeed - 10 > 0x15E || v123->iTimeToMaxSpeed - 1000 > 0xFA0 )
              {
                return 0LL;
              }
              if ( v11 )
              {
                v127 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v206);
                updated = SetMouseKeys(v127, v123);
                PointerDeviceSettingsFull = updated;
                if ( !updated )
                {
                  SetMouseKeys(v127, gMouseKeys);
                }
                FreeProfileUserName((__int64)v127, (__int64)&v206);
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              memmove(gMouseKeys, v123, v123->cbSize);
              LODWORD(gMouseKeys) = 28;
              CalculateMouseTable();
              dwFlags = gMouseKeys->dwFlags;
              if ( (dwFlags & 1) != 0 )
              {
                v131 = SGDGetUserSessionState(dwFlags, v128, v129);
                v135 = *(_WORD *)(SGDGetUserSessionState(v133, v132, v134) + 13776);
                LOBYTE(v9) = ((unsigned __int8)(1 << (2
                                                    * (*(_WORD *)(SGDGetUserSessionState(v137, v136, v138) + 13776) & 3)
                                                    + 1)) & *(_BYTE *)(((unsigned __int64)(unsigned __int8)v135 >> 2)
                                                                     + v131
                                                                     + 14000)) != 0;
                gbMKMouseMode = ((gMouseKeys->dwFlags >> 7) & 1) != (_DWORD)v9;
                MKShowMouseCursor();
              }
              else
              {
                MKHideMouseCursor();
              }
              SetAccessEnabledFlag();
              if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
              {
                xxxCallHook(11LL, 3uLL, 0LL, 10);
              }
              PostShellHookMessagesEx(0xBu, 3LL, 0LL);
              v18 = v12;
              goto LABEL_696;
            case 0x38u:
              lprcSrc1->left = (gdwPUDFlags >> 15) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x39u:
              if ( v11 )
              {
                LOBYTE(v9) = a2 == 1;
                RtlStringCchPrintfW(v227, 0x28uLL, (size_t *)L"%d", (unsigned int)v9);
                updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v227);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 == 1 )
              {
                gdwPUDFlags |= 0x8000u;
              }
              else
              {
                gdwPUDFlags &= ~0x8000u;
              }
              SetAccessEnabledFlag();
              *(_DWORD *)(gpsi + 2176LL) = (gdwPUDFlags >> 15) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x40u:
              if ( a2 && a2 != 56 || !lprcSrc1 || lprcSrc1->left != 56 )
              {
                return 0LL;
              }
              memmove(&lprcSrc1->top, &gSoundSentry->dwFlags, 0x34uLL);
              v18 = v12;
              goto LABEL_696;
            case 0x41u:
              v145 = lprcSrc1;
              if ( a2 && a2 != 56 )
              {
                return 0LL;
              }
              if ( !lprcSrc1 )
              {
                return 0LL;
              }
              if ( lprcSrc1->left != 56 )
              {
                return 0LL;
              }
              v146 = lprcSrc1->top;
              if ( (v146 & 7) != v146 || lprcSrc1[2].left > 3u || lprcSrc1->right || lprcSrc1[1].top )
              {
                return 0LL;
              }
              v147 = v146 & 0xFFFFFFFD;
              v148 = v146 | 2;
              if ( (gSoundSentry->dwFlags & 2) == 0 )
              {
                v148 = v147;
              }
              lprcSrc1->top = v148;
              if ( v11 )
              {
                v149 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v206);
                updated = SetSoundSentry(v149, (struct tagSOUNDSENTRYW *)v145);
                PointerDeviceSettingsFull = updated;
                if ( !updated )
                {
                  SetSoundSentry(v149, gSoundSentry);
                }
                FreeProfileUserName((__int64)v149, (__int64)&v206);
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              memmove(gSoundSentry, v145, (unsigned int)v145->left);
              LODWORD(gSoundSentry) = 56;
              SetAccessEnabledFlag();
              v18 = v12;
              goto LABEL_696;
            case 0x42u:
              v139 = lprcSrc1;
              lprcSrc1->top = gHighContrast[1];
              v140 = *(_OWORD **)&v139->right;
              v141 = gHighContrastDefaultScheme;
              do
              {
                *v140 = *(_OWORD *)v141;
                v140[1] = *((_OWORD *)v141 + 1);
                v140[2] = *((_OWORD *)v141 + 2);
                v140[3] = *((_OWORD *)v141 + 3);
                v140[4] = *((_OWORD *)v141 + 4);
                v140[5] = *((_OWORD *)v141 + 5);
                v140[6] = *((_OWORD *)v141 + 6);
                v140 += 8;
                *(v140 - 1) = *((_OWORD *)v141 + 7);
                v141 += 64;
                --v17;
              }
              while ( v17 );
              v142 = v199;
              v18 = v12;
              goto LABEL_697;
            case 0x43u:
              updated = SetHighContrastWorker((struct tagINTERNALSETHIGHCONTRAST *)lprcSrc1, v11, (unsigned int *)&v202);
              v18 = v12;
              PointerDeviceSettingsFull = v202;
              goto LABEL_696;
            case 0x44u:
              lprcSrc1->left = (gdwPUDFlags >> 17) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x45u:
              if ( v11 )
              {
                v143 = L"1";
                if ( !a2 )
                {
                  v143 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v143);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 )
              {
                gdwPUDFlags |= 0x20000u;
              }
              else
              {
                gdwPUDFlags &= ~0x20000u;
              }
              v18 = v12;
              goto LABEL_696;
            case 0x46u:
              lprcSrc1->left = (gdwPUDFlags >> 18) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x47u:
              if ( v11 )
              {
                v144 = L"1";
                if ( !a2 )
                {
                  v144 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v144);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 )
              {
                gdwPUDFlags |= 0x40000u;
              }
              else
              {
                gdwPUDFlags &= ~0x40000u;
              }
              v18 = v12;
              goto LABEL_696;
            case 0x48u:
              v90 = lprcSrc1;
              if ( !lprcSrc1 || a2 != 8 )
              {
                return 0LL;
              }
              lprcSrc1->left = 8;
              v90->top = *((_WORD *)&gdwPUDFlags + 1) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x4Au:
              lprcSrc1->left = (*((_DWORD *)Gre::Base::Globals(v15) + 41) >> 1) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x4Bu:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 200LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              v44 = a2 != 0 ? 2 : 0;
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v44);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              GreSetFontEnumeration((Gre::Base *)(v44 | 4));
              v18 = v12;
              goto LABEL_696;
            case 0x4Cu:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 198LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC6u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(gpsi + 2168LL) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x4Du:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 199LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC7u, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(gpsi + 2172LL) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x57u:
              v83 = CreateProfileUserName((__int64)&v206);
              xxxUpdateSystemCursorsFromRegistry(v83, 2);
              goto LABEL_247;
            case 0x58u:
              v83 = CreateProfileUserName((__int64)&v206);
              xxxUpdateSystemIconsFromRegistry(v83);
              goto LABEL_247;
            case 0x59u:
              if ( !gspklBaseLayout )
              {
                UserSetLastError(21);
                return 0LL;
              }
              *(_QWORD *)&lprcSrc1->left = *(_QWORD *)(gspklBaseLayout + 40LL);
              v18 = v12;
              goto LABEL_696;
            case 0x5Au:
              v56 = HKLtoPKL(gptiCurrent, *(_QWORD *)&lprcSrc1->left);
              if ( !v56 )
              {
                return 0LL;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_QWORD *)&rcSrc2.left = gspklBaseLayout;
              *(_QWORD *)&rcSrc2.right = v56;
              HMAssignmentLock((__int64)&rcSrc2, 0LL);
              v18 = v12;
              goto LABEL_696;
            case 0x5Bu:
              return GetKbdLangSwitch(0LL);
            case 0x5Du:
              if ( v11 )
              {
                RtlStringCchPrintfW(v227, 0x28uLL, (size_t *)L"%d", a2);
                updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v227);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              SetMouseTrails(a2);
              v18 = v12;
              goto LABEL_696;
            case 0x5Eu:
              if ( *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15944) )
              {
                lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v20, v19, v21) + 15944) + 1;
              }
              else
              {
                lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v20, v19, v21) + 15944);
              }
              v18 = v12;
              goto LABEL_696;
            case 0x5Fu:
              lprcSrc1->left = (*(_DWORD *)(gpsi + 7004LL) >> 1) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x60u:
              if ( v11 )
              {
                LOBYTE(v9) = a2 != 0;
                updated = UpdateWinIniInt(0LL, 0xCu, 7u, (unsigned int)v9);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_78;
              }
              if ( a2 )
              {
                *(_DWORD *)(gpsi + 7004LL) |= 2u;
                v18 = v12;
              }
              else
              {
                *(_DWORD *)(gpsi + 7004LL) &= ~2u;
LABEL_78:
                v18 = v12;
              }
              goto LABEL_696;
            case 0x62u:
              lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15924);
              v18 = v12;
              goto LABEL_696;
            case 0x63u:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x5Bu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15924) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x64u:
              lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15928);
              v18 = v12;
              goto LABEL_696;
            case 0x65u:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x5Cu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15928) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x66u:
              lprcSrc1->left = *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15932);
              v18 = v12;
              goto LABEL_696;
            case 0x67u:
              v150 = 10;
              if ( a2 >= 0xA )
              {
                v150 = a2;
              }
              if ( v150 > 0x7FFFFFFF )
              {
                v150 = 0x7FFFFFFF;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v150);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 15932) = v150;
              v18 = v12;
              goto LABEL_696;
            case 0x6Au:
              lprcSrc1->left = gdtMNDropDown;
              v18 = v12;
              goto LABEL_696;
            case 0x6Bu:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 94LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x5Eu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              gdtMNDropDown = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x6Cu:
              lprcSrc1->left = *(_DWORD *)(gpsi + 4992LL);
              v18 = v12;
              goto LABEL_696;
            case 0x6Du:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 15LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xFu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              *(_DWORD *)(gpsi + 4992LL) = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x6Eu:
              LOBYTE(v9) = *(_DWORD *)(SGDGetUserSessionState(v15, v8, v7) + 13968) != 0;
              lprcSrc1->left = (int)v9;
              v18 = v12;
              goto LABEL_696;
            case 0x6Fu:
              LOBYTE(v9) = a2 != 0;
              PointerDeviceSettingsFull = xxxSetIMEShowStatus((unsigned int)v9, v11, &v201);
              v18 = v12;
              updated = v201;
              goto LABEL_696;
            case 0x70u:
              lprcSrc1->left = GetMouseSensitivity(0LL);
              v18 = v12;
              goto LABEL_696;
            case 0x71u:
              if ( !(unsigned __int8)IsValidMouseSensitivity((unsigned int)lprcSrc1) )
              {
                return 0LL;
              }
              if ( v11 )
              {
                RtlStringCchPrintfW(v227, 0x28uLL, (size_t *)L"%d", lprcSrc1);
                updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v227);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              UpdateMouseSensitivity((unsigned int)lprcSrc1);
              do
              {
                ResetAccelerationCurves((unsigned int)v9);
                LODWORD(v9) = (_DWORD)v9 + 1;
              }
              while ( (unsigned int)v9 < 2 );
              v18 = v12;
              goto LABEL_696;
            case 0x72u:
              LOBYTE(v9) = gppiScreenSaver != 0LL;
              lprcSrc1->left = (int)v9;
              v18 = v12;
              goto LABEL_696;
            case 0x73u:
              if ( g_pWallpaperSettings )
              {
                RtlStringCchCopyW((unsigned __int16 *)lprcSrc1, 0x104uLL, (size_t *)(g_pWallpaperSettings + 4LL));
                v18 = v12;
              }
              else
              {
                v83 = CreateProfileUserName((__int64)&v206);
                LoadWallpaperFilenameFromRegistry(v83, (unsigned __int16 *)lprcSrc1, 0x104u);
LABEL_247:
                FreeProfileUserName(v83, (__int64)&v206);
                v18 = v12;
              }
              goto LABEL_696;
            case 0x74u:
              if ( a2 && a2 != 12 || !lprcSrc1 || lprcSrc1->left != 12 )
              {
                return 0LL;
              }
              memmove(&lprcSrc1->top, (char *)&gAudioDescription + 4, 8uLL);
              v18 = v12;
              goto LABEL_696;
            case 0x75u:
              if ( a2 && a2 != 12 || !lprcSrc1 || lprcSrc1->left != 12 )
              {
                return 0LL;
              }
              if ( v11 )
              {
                v151 = CreateProfileUserName((__int64)&v206);
                v152 = v151;
                v153 = L"1";
                v154 = L"1";
                if ( !lprcSrc1->top )
                {
                  v154 = L"0";
                }
                v155 = FastWriteProfileStringW(v151, 48LL, (__int64)L"On", (__int64)v154);
                RtlStringCchPrintfW(v227, 0x28uLL, (size_t *)L"%d", (unsigned int)lprcSrc1->right);
                updated = FastWriteProfileStringW(v152, 48LL, (__int64)L"Locale", (__int64)v227) & v155;
                PointerDeviceSettingsFull = updated;
                if ( !updated )
                {
                  if ( !HIDWORD(gAudioDescription) )
                  {
                    v153 = L"0";
                  }
                  FastWriteProfileStringW(v152, 48LL, (__int64)L"On", (__int64)v153);
                  RtlStringCchPrintfW(v227, 0x28uLL, (size_t *)L"%d", *((unsigned int *)&gAudioDescription + 2));
                  FastWriteProfileStringW(v152, 48LL, (__int64)L"Locale", (__int64)v227);
                }
                FreeProfileUserName(v152, (__int64)&v206);
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              memmove(gAudioDescription, lprcSrc1, (unsigned int)lprcSrc1->left);
              LODWORD(gAudioDescription) = 12;
              v18 = v12;
              goto LABEL_696;
            case 0x76u:
              lprcSrc1->left = (*gpsi >> 9) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x77u:
              if ( gdwRITdaemonLockState && !v205.m128i_i32[0] )
              {
                goto LABEL_223;
              }
              if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
                v202 = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Au, a2 != 0);
                v201 = updated;
                PointerDeviceSettingsFull = updated;
                v202 = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              if ( a2 )
              {
                _InterlockedOr(gpsi, 0x200u);
              }
              else
              {
                _InterlockedAnd(gpsi, 0xFFFFFDFF);
              }
              PointerDeviceSettingsFull = v202;
              updated = v201;
              v18 = v12;
              goto LABEL_696;
            case 0x78u:
              lprcSrc1->left = gdwHungAppTimeout;
              v18 = v12;
              goto LABEL_696;
            case 0x79u:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 621LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Du, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              gdwHungAppTimeout = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x7Au:
              lprcSrc1->left = gdwWaitToKillTimeout;
              v18 = v12;
              goto LABEL_696;
            case 0x7Bu:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 622LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Eu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              gdwWaitToKillTimeout = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x7Cu:
              lprcSrc1->left = gdwWaitToKillServiceTimeout;
              v18 = v12;
              goto LABEL_696;
            case 0x7Du:
              if ( (unsigned int)CheckDesktopPolicy(0LL, 623LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0x34u, 0x26Fu, a2);
                PointerDeviceSettingsFull = updated;
              }
              if ( !PointerDeviceSettingsFull )
              {
                goto LABEL_40;
              }
              gdwWaitToKillServiceTimeout = a2;
              v18 = v12;
              goto LABEL_696;
            case 0x7Eu:
            case 0x7Fu:
            case 0x80u:
            case 0x81u:
            case 0x82u:
            case 0x83u:
            case 0x84u:
            case 0x85u:
            case 0x86u:
            case 0x87u:
            case 0x88u:
            case 0x89u:
            case 0x8Au:
            case 0x8Bu:
            case 0x8Cu:
            case 0x8Du:
            case 0x8Eu:
            case 0x8Fu:
            case 0x90u:
            case 0x91u:
              v156 = WindowArrangementSPI::ArrangementParameterInfo(
                       v5,
                       a2,
                       &lprcSrc1->left,
                       v11,
                       PointerDeviceSettingsFull != 0);
              updated = v156 & 1;
              PointerDeviceSettingsFull = (v156 >> 1) & 1;
              v18 = v12;
              goto LABEL_696;
            case 0x94u:
            case 0x96u:
            case 0x98u:
            case 0x9Au:
            case 0x9Cu:
              PointerDeviceSettingsFull = ReadPointerDeviceSettingsFull(v5, (size_t)lprcSrc1, v7);
              v18 = v12;
              goto LABEL_696;
            case 0x95u:
            case 0x97u:
            case 0x99u:
            case 0x9Bu:
            case 0x9Du:
              updated = WritePointerDeviceSettingsFull(v5, (__int64)lprcSrc1, (const unsigned __int16 *)v11);
              v18 = v12;
              goto LABEL_696;
            case 0x9Eu:
            case 0xA5u:
            case 0xA7u:
              v225 = 0LL;
              v226 = 0LL;
              if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&v225, 1LL) < 0 )
              {
                return 0LL;
              }
              if ( a2 == 158 )
              {
                lprcSrc1->left = DWORD2(v226);
              }
              else
              {
                v157 = lprcSrc1;
                *(_QWORD *)&lprcSrc1->left = *(_QWORD *)((char *)&v226 + 4);
                v157->right = HIDWORD(v226);
              }
              v18 = v12;
              goto LABEL_696;
            case 0x9Fu:
            case 0xA6u:
              if ( a2 + 11 > 0x16 )
              {
                return 0LL;
              }
              if ( (unsigned int)CheckDesktopPolicy(0LL, 628LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( !v11 )
              {
                goto LABEL_40;
              }
              v225 = 0LL;
              LODWORD(v226) = 0;
              DWORD1(v226) = a2;
              v205.m128i_i32[0] = a2 != 159;
              if ( (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&v225, (__int64)&v205) < 0 )
              {
LABEL_304:
                PointerDeviceSettingsFull = 0;
                v18 = v12;
              }
              else
              {
                if ( a2 == 159 )
                {
                  TraceLoggingSPISetModernDPIOverrideEvent(v158);
                }
                else
                {
                  TraceLoggingSPISetDesktopDPIOverrideEvent(v158);
                }
                PointerDeviceSettingsFull = 1;
                v18 = v12;
              }
              goto LABEL_696;
            case 0xA0u:
              lprcSrc1->left = 6;
              v18 = v12;
              goto LABEL_696;
            case 0xA1u:
              PointerDeviceSettingsFull = 1;
              v18 = v12;
              goto LABEL_696;
            case 0xA2u:
              v116 = GetDispInfo(v15, v8, v7);
              *lprcSrc1 = *GetMonitorMenuRect(&v225, *(struct tagMONITOR **)(v116 + 96));
              v18 = v12;
              goto LABEL_696;
            case 0xA3u:
              rcSrc2 = 0LL;
              if ( lprcSrc1 )
              {
                if ( lprcSrc1->right < lprcSrc1->left || lprcSrc1->bottom < lprcSrc1->top )
                {
                  return 0LL;
                }
                v117 = MonitorFromRect(lprcSrc1, 1u, 0);
              }
              else
              {
                v117 = *(_QWORD *)(GetDispInfo(v15, v8, v7) + 96);
              }
              v205.m128i_i64[0] = v117;
              v225 = (RECT)*GetMonitorRect((__m128i *)&v225, v117);
              v118 = &v225;
              if ( lprcSrc1 )
              {
                v118 = lprcSrc1;
              }
              if ( !IntersectRect(&rcSrc2, v118, &v225)
                || *(_QWORD *)&rcSrc2.left != *(_QWORD *)&v118->left
                || *(_QWORD *)&rcSrc2.right != *(_QWORD *)&v118->right )
              {
                goto LABEL_253;
              }
              if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2
                && *((_QWORD *)PtiCurrentShared() + 58)
                && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
              {
                v119 = W32GetCurrentThreadDpiAwarenessContext();
                LogicalToPhysicalDPIRect(v205.m128i_i64[0] + 112, (__int64)&rcSrc2, v119, (__int64)&v205);
                v18 = v12;
              }
              else
              {
                *(RECT *)(v205.m128i_i64[0] + 112) = rcSrc2;
                v18 = v12;
              }
              goto LABEL_696;
            case 0xA8u:
              lprcSrc1->left = gbLockScreenAutoLockActive;
              v18 = v12;
              goto LABEL_696;
            case 0xA9u:
              if ( gfSwitchInProgress )
              {
                return 0LL;
              }
              if ( gdwRITdaemonLockState && !v205.m128i_i32[0] )
              {
LABEL_223:
                UserSetLastError(329);
                return 0LL;
              }
              LOBYTE(v9) = a2 != 0;
              gbLockScreenAutoLockActive = (int)v9;
              if ( !v11 )
              {
                goto LABEL_40;
              }
              updated = UpdateWinIniInt(0LL, 4u, 0xCDu, a2);
              PointerDeviceSettingsFull = updated;
              v18 = v12;
              break;
            case 0xAAu:
              lprcSrc1->left = gbLockScreenActive;
              v18 = v12;
              goto LABEL_696;
            case 0xABu:
              if ( *(_DWORD *)(v8 + 56) != gpidLogonUI )
              {
                return 0LL;
              }
              LOBYTE(v9) = a2 != 0;
              gbLockScreenActive = (_DWORD)v9;
              if ( a2 )
              {
                if ( !gptiForeground
                  || (v78 = *(_QWORD *)(gptiForeground + 440LL)) == 0
                  || (v79 = *(_QWORD *)(v78 + 128)) == 0
                  || (unsigned int)IsWindowUnderActiveLockScreen(v79) )
                {
                  xxxSetForegroundWindow2(0LL, 0LL, 0);
                }
                ClearKeyboardStates(v81, v80, v82);
              }
              GreLddmProcessLockScreen(gbLockScreenActive);
              v18 = v12;
              goto LABEL_696;
            case 0xACu:
              v159 = InteractiveControlManager::Instance((__int64)v15, v8, (__int64)v7);
              PointerDeviceSettingsFull = (int)InteractiveControlManager::GetExternalParameters(
                                                 v159,
                                                 (struct tagINTERACTIVECTRL_PARAMETERS *)lprcSrc1,
                                                 v160,
                                                 v161) >= 0;
              v18 = v12;
              goto LABEL_696;
            case 0xADu:
              v162 = InteractiveControlManager::Instance((__int64)v15, v8, (__int64)v7);
              LOBYTE(updated) = (int)InteractiveControlManager::SetExternalParameters(
                                       v162,
                                       (struct tagINTERACTIVECTRL_PARAMETERS *)lprcSrc1,
                                       v11,
                                       v163) >= 0;
              v18 = v12;
              goto LABEL_696;
            default:
              goto LABEL_592;
          }
        }
        goto LABEL_696;
      }
      switch ( v5 )
      {
        case 0x1027u:
          v193 = a2 != 0;
          if ( (unsigned int)CheckDesktopPolicy(0LL, 112LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x70u, a2 != 0);
            PointerDeviceSettingsFull = updated;
          }
          v18 = v12;
          if ( PointerDeviceSettingsFull )
          {
            gbBlockSendInputResets = v193;
          }
          goto LABEL_696;
        case 0x2024u:
          lprcSrc1->left = GetUserHandedness();
          v18 = v12;
          goto LABEL_696;
        case 0x2025u:
          a2 = 0;
          if ( (unsigned int)RIMIsDefaultUILanguageRTL(v15, v8, v7, 1LL) )
          {
            LOBYTE(a2) = (_DWORD)lprcSrc1 == 0;
          }
          else
          {
            LOBYTE(a2) = (_DWORD)lprcSrc1 != 0;
          }
LABEL_685:
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
            PointerDeviceSettingsFull = updated;
          }
          if ( PointerDeviceSettingsFull )
          {
            LOBYTE(v9) = a2 != 0;
            *(_DWORD *)(gpsi + 2056LL) = (_DWORD)v9;
            TraceLoggingSPISetMenuDropAlignmentEvent();
            v18 = v12;
            goto LABEL_696;
          }
          goto LABEL_40;
      }
LABEL_592:
      if ( v5 < 0xB2 )
      {
        UserSetLastError(1439);
        return 0LL;
      }
      v164 = v5 & 0x3000;
      if ( !v210 )
      {
        if ( v164 == 4096 )
        {
          v165 = 0;
          v166 = 0;
          if ( v5 < 0x103E )
          {
            if ( (int)gpdwCPUserPreferencesMask < 0 )
            {
              switch ( v5 )
              {
                case 0x1008u:
                case 0x1012u:
                case 0x1014u:
                case 0x1018u:
                case 0x101Au:
                  v166 = gbDisableAlpha != 0;
                  break;
                case 0x100Au:
                  v165 = (gdwPUDFlags >> 17) & 1;
                  v166 = v165;
                  break;
                case 0x1024u:
                  if ( gbDisableAlpha || gcOverlays )
                  {
                    v166 = 1;
                  }
                  break;
                default:
                  break;
              }
            }
            else if ( v5 != 4096 )
            {
              if ( v5 == 4106 )
              {
                v165 = 1;
                v166 = 1;
              }
              else if ( v5 != 4108 && v5 != 4124 )
              {
                v166 = v5 != 4126;
              }
            }
          }
          if ( v166 )
          {
            lprcSrc1->left = v165;
            v18 = v12;
          }
          else if ( v5 == 4158 && gProtocolType && !(unsigned int)IsWDAGContainer() )
          {
            LOBYTE(v9) = ((unsigned __int16)gpdwCPUserPreferencesMask & 0x3A0E) != 0;
            lprcSrc1->left = (int)v9;
            v18 = v12;
          }
          else
          {
            v167 = *((_DWORD *)&gpdwCPUserPreferencesMask + ((unsigned __int64)(v5 - 4096) >> 6));
            LOBYTE(v9) = _bittest(&v167, (unsigned __int8)(((v5 - 4096) >> 1) - 32 * ((v5 - 4096) >> 6)));
            lprcSrc1->left = (int)v9;
            v18 = v12;
          }
          goto LABEL_696;
        }
        v168 = *(unsigned int *)UPDWORDPointer(v5);
        lprcSrc1->left = v168;
        if ( v5 == 8204 && !(_DWORD)v168 )
        {
          lprcSrc1->left = *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v168) + 32) + 8584LL);
          v18 = v12;
          goto LABEL_696;
        }
LABEL_40:
        v18 = v12;
        goto LABEL_696;
      }
      v169 = (const wchar_t *)CreateProfileUserName((__int64)&v206);
      v204 = (wchar_t *)v169;
      if ( v164 == 4096 )
      {
        if ( *((_DWORD *)&gpviCPUserPreferences + 1) == 4 )
        {
          v170 = CheckDesktopPolicy((__int64)v169, *((_QWORD *)&gpviCPUserPreferences + 1));
          v169 = v204;
          if ( v170 )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
        }
        if ( v11 )
        {
          LODWORD(v197) = 0;
          LODWORD(MessageFlags) = 8;
          ProfileValue = FastGetProfileValue(
                           (__int64)v169,
                           *((unsigned int *)&gpviCPUserPreferences + 1),
                           *((_QWORD *)&gpviCPUserPreferences + 1),
                           0LL,
                           (__int64)&v205,
                           MessageFlags,
                           v197);
          memmove(&v205.m128i_i8[ProfileValue], (char *)&gpdwCPUserPreferencesMask + ProfileValue, 8LL - ProfileValue);
          v172 = v5 - 4096;
          v173 = 1 << (((v5 - 4096) >> 1) - 32 * ((v5 - 4096) >> 6));
          v174 = &v205.m128i_i32[(unsigned __int64)(v5 - 4096) >> 6];
          v175 = *v174;
          if ( lprcSrc1 )
          {
            v176 = v173 | v175;
          }
          else
          {
            v176 = ~v173 & v175;
          }
          *v174 = v176;
          LODWORD(MessageFlagsa) = 8;
          updated = FastWriteProfileValue(
                      (__int64)v204,
                      *((unsigned int *)&gpviCPUserPreferences + 1),
                      *((_QWORD *)&gpviCPUserPreferences + 1),
                      3LL,
                      (__int64)&v205,
                      MessageFlagsa);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          v172 = v5 - 4096;
        }
        if ( PointerDeviceSettingsFull )
        {
          v177 = 1 << ((v172 >> 1) - 32 * (v172 >> 6));
          v178 = (CursorApiRouter *)((unsigned __int64)v172 >> 6);
          if ( lprcSrc1 )
          {
            *((_DWORD *)&gpdwCPUserPreferencesMask + (_QWORD)v178) |= v177;
          }
          else
          {
            *((_DWORD *)&gpdwCPUserPreferencesMask + (_QWORD)v178) &= ~v177;
          }
          switch ( v5 )
          {
            case 0x1005u:
              *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 4;
              v18 = v12;
              break;
            case 0x1007u:
              *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 8;
              v18 = v12;
              break;
            case 0x1009u:
              goto LABEL_636;
            case 0x100Bu:
              *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 0x20;
              v18 = v12;
              break;
            case 0x101Bu:
              LOBYTE(v178) = 1;
              SetPointerInternal(v178, 6);
              v18 = v12;
              break;
            case 0x1023u:
              v181 = *(_QWORD *)(gptiCurrent + 464LL);
              if ( v181 )
              {
                v9 = *(struct tagWND **)(*(_QWORD *)(v181 + 8) + 24LL);
              }
              goto LABEL_638;
            case 0x1025u:
              v182 = (void *)ReferenceDwmApiPort(v178);
              DwmAsyncNotifyWindowShadowChange(v182);
              v18 = v12;
              break;
            case 0x103Fu:
              v179 = (CursorApiRouter *)*(unsigned int *)(gpsi + 7004LL);
              *(_DWORD *)(gpsi + 7004LL) = (unsigned int)v179 ^ ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 0x80000000;
              LOBYTE(v179) = 1;
              SetPointerInternal(v179, 6);
LABEL_636:
              CreateBitmapStrip((__int64)v178);
              v180 = *(_QWORD *)(gptiCurrent + 464LL);
              if ( v180 )
              {
                v9 = *(struct tagWND **)(*(_QWORD *)(v180 + 8) + 24LL);
              }
LABEL_638:
              xxxInternalInvalidate(v9, (HRGN)1, 0x10485u);
              v18 = v12;
              break;
            case 0x104Fu:
            case 0x1051u:
              xxxWindowEvent(0x80000007, 0LL, v5, lprcSrc1 != 0LL, 0);
              v18 = v12;
              break;
            case 0x1053u:
              NotifyISMPenButtonYieldSettingChange();
              goto LABEL_649;
            default:
              goto LABEL_649;
          }
        }
        else
        {
LABEL_649:
          v18 = v12;
        }
      }
      else
      {
        if ( *(_DWORD *)(UPDWORDPointer(v5) + 4) == 4 )
        {
          v183 = UPDWORDPointer(v5);
          if ( (unsigned int)CheckDesktopPolicy((__int64)v204, *(_QWORD *)(v183 + 8)) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
        }
        v18 = v12;
        if ( v11 )
        {
          if ( v5 == 8235 || v5 == 8239 )
          {
            v18 = 0;
            if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting(
                    (DesktopRecalcSettings *)v5,
                    (unsigned int)lprcSrc1) )
            {
              PointerDeviceSettingsFull = 0;
              v11 = 0;
            }
          }
          if ( v11 )
          {
            v184 = *(_QWORD *)(UPDWORDPointer(v5) + 8);
            v185 = UPDWORDPointer(v199);
            LODWORD(MessageFlags) = 4;
            updated = FastWriteProfileValue(
                        (__int64)v204,
                        *(unsigned int *)(v185 + 4),
                        v184,
                        4LL,
                        (__int64)&lprcSrc1,
                        MessageFlags);
            PointerDeviceSettingsFull = updated;
            v5 = v199;
          }
        }
        UPDWORDPointer(v5);
        if ( PointerDeviceSettingsFull )
        {
          v186 = (int)lprcSrc1;
          *(_DWORD *)UPDWORDPointer(v199) = v186;
          switch ( v199 )
          {
            case 0x2001u:
              v191 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
                  && WPP_GLOBAL_Control->Level >= 4u;
              v192 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v191 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                UPDWORDPointer(v199);
                WPP_RECORDER_AND_TRACE_SF_Dd(
                  WPP_GLOBAL_Control->Logger,
                  v191,
                  v192,
                  gFullLog,
                  (__int64)v194,
                  MessageFlags,
                  v197,
                  (__int64)MessageGuid);
              }
              break;
            case 0x2007u:
              *(_DWORD *)(gpsi + 7008LL) = *(_DWORD *)UPDWORDPointer(v199);
              break;
            case 0x200Bu:
              v187 = (_DWORD *)UPDWORDPointer(v199);
              GreSetFontEnumeration((Gre::Base *)(8 * (*v187 & 2 | 4u)));
              break;
            case 0x200Du:
              v188 = *(_DWORD *)UPDWORDPointer(v199);
              *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v189) + 32) + 8584LL) = v188;
              break;
            case 0x200Fu:
              if ( *(_DWORD *)UPDWORDPointer(v199) )
              {
                *(_DWORD *)(gpsi + 2228LL) = *(_DWORD *)UPDWORDPointer(v199);
              }
              break;
            case 0x2011u:
              if ( *(_DWORD *)UPDWORDPointer(v199) )
              {
                *(_DWORD *)(gpsi + 2232LL) = *(_DWORD *)UPDWORDPointer(v199);
              }
              break;
            case 0x2013u:
              v190 = (unsigned int *)UPDWORDPointer(v199);
              GreSetLCDOrientation(*v190);
              break;
            case 0x201Du:
              TraceLoggingMouseWheelRoutingModeChange();
              break;
            case 0x201Fu:
              TraceLoggingSPISetPenVisualizationEvent();
              break;
            case 0x2029u:
              CCursorSizes::zzzRefreshSizes(gpCursorSizes);
              break;
            default:
              break;
          }
        }
      }
      FreeProfileUserName((__int64)v204, (__int64)&v206);
LABEL_696:
      v142 = v199;
LABEL_697:
      if ( updated )
      {
        if ( v18 )
        {
          EditionxxxBroadcastSPIChange(v142, (__int64)v228, 1);
        }
      }
      return PointerDeviceSettingsFull;
  }
}
