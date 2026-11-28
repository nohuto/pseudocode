/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023D10 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027870 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067B10 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067C04 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E010 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E3A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E870 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077900 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077CA0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14000F190 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     WPP_SF_SS @ 0x14000F970 (WPP_SF_SS.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011650 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x14002D614 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14002D7B0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     NotifyReportEvent @ 0x140038A9C (NotifyReportEvent.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x14003FE8C (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x140091840 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140091908 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x140091E60 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x140091FB8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     WPP_SF_SSl @ 0x140092278 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        CLIENT_CALL_RETURN a6)
{
  __int64 v6; // rsi
  int v8; // r15d
  unsigned int v9; // r12d
  unsigned int v10; // ebx
  CUser *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdi
  const wchar_t *v15; // rcx
  _WORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v19; // rcx
  unsigned int v20; // r9d
  void (__fastcall *v21)(_QWORD, unsigned __int16 *); // rbx
  unsigned int v22; // eax
  int v23; // r15d
  __int64 v24; // r12
  __int64 v25; // rbx
  int v26; // r14d
  _TP_TIMER *v27; // rcx
  __int64 v28; // rax
  const WCHAR **v29; // rdi
  __int64 v30; // rcx
  const WCHAR *v31; // rbx
  __int64 v32; // r10
  const WCHAR *v33; // rcx
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rax
  int v37; // ecx
  _TP_TIMER *v38; // rcx
  DWORD v39; // edi
  const WCHAR **v40; // rsi
  __int64 v41; // rcx
  const WCHAR *v42; // rbx
  const struct _EVENT_DESCRIPTOR *v43; // rcx
  __int64 v44; // r10
  const WCHAR *v45; // rcx
  __int64 v46; // rax
  int v47; // edx
  __int64 v48; // rax
  int v49; // ecx
  unsigned int v50; // eax
  _FILETIME v51; // rcx
  unsigned __int64 v52; // rdx
  _WORD *v53; // rbx
  __int64 v54; // rax
  unsigned int v55; // ebx
  int v56; // ebx
  _FILETIME v57; // rcx
  unsigned __int64 v58; // rdx
  DWORD LastError; // eax
  DWORD v60; // kr00_4
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // rdx
  int v66; // r8d
  CUser *v67; // rcx
  __int64 v69; // [rsp+30h] [rbp-578h]
  __int64 v70; // [rsp+38h] [rbp-570h]
  unsigned int v71; // [rsp+40h] [rbp-568h] BYREF
  __int64 v72; // [rsp+48h] [rbp-560h]
  int v73; // [rsp+50h] [rbp-558h] BYREF
  unsigned int v74; // [rsp+54h] [rbp-554h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-550h] BYREF
  DWORD cbData; // [rsp+5Ch] [rbp-54Ch] BYREF
  unsigned int v77; // [rsp+60h] [rbp-548h]
  int v78; // [rsp+64h] [rbp-544h]
  DWORD v79; // [rsp+68h] [rbp-540h] BYREF
  int v80; // [rsp+6Ch] [rbp-53Ch]
  int v81; // [rsp+70h] [rbp-538h]
  HKEY phkResult; // [rsp+78h] [rbp-530h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-528h] BYREF
  _FILETIME v84; // [rsp+88h] [rbp-520h] BYREF
  unsigned int v85; // [rsp+90h] [rbp-518h] BYREF
  DWORD Type; // [rsp+98h] [rbp-510h] BYREF
  _DWORD v87[3]; // [rsp+A0h] [rbp-508h] BYREF
  int v88; // [rsp+ACh] [rbp-4FCh]
  int v89; // [rsp+B0h] [rbp-4F8h]
  int v90; // [rsp+B8h] [rbp-4F0h] BYREF
  unsigned int v91; // [rsp+C0h] [rbp-4E8h]
  int v92; // [rsp+C8h] [rbp-4E0h] BYREF
  unsigned int v93; // [rsp+D0h] [rbp-4D8h]
  void (__fastcall *v94)(_QWORD, unsigned __int16 *); // [rsp+D8h] [rbp-4D0h]
  LARGE_INTEGER DueTime; // [rsp+E0h] [rbp-4C8h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-4C0h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-4B8h] BYREF
  _FILETIME v98; // [rsp+F8h] [rbp-4B0h] BYREF
  const WCHAR *v99; // [rsp+100h] [rbp-4A8h] BYREF
  const WCHAR *v100; // [rsp+108h] [rbp-4A0h] BYREF
  CLIENT_CALL_RETURN v101; // [rsp+110h] [rbp-498h]
  _DWORD *v102; // [rsp+118h] [rbp-490h]
  const WCHAR *v103; // [rsp+120h] [rbp-488h] BYREF
  const WCHAR *v104; // [rsp+128h] [rbp-480h] BYREF
  _FILETIME v105; // [rsp+130h] [rbp-478h] BYREF
  __int64 v106; // [rsp+138h] [rbp-470h]
  char v107[8]; // [rsp+140h] [rbp-468h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+148h] [rbp-460h] BYREF
  EVENT_DESCRIPTOR v109; // [rsp+158h] [rbp-450h] BYREF
  __int64 v110; // [rsp+168h] [rbp-440h]
  __int64 v111; // [rsp+170h] [rbp-438h]
  __int64 v112; // [rsp+178h] [rbp-430h]
  __int64 *v113; // [rsp+180h] [rbp-428h]
  DWORD *v114; // [rsp+188h] [rbp-420h]
  const WCHAR **v115; // [rsp+190h] [rbp-418h]
  const WCHAR **v116; // [rsp+198h] [rbp-410h]
  __int64 v117; // [rsp+1A0h] [rbp-408h]
  __int64 v118; // [rsp+1A8h] [rbp-400h]
  __int64 *v119; // [rsp+1B0h] [rbp-3F8h]
  const WCHAR **v120; // [rsp+1B8h] [rbp-3F0h]
  const WCHAR **v121; // [rsp+1C0h] [rbp-3E8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+1D0h] [rbp-3D8h] BYREF
  char v123; // [rsp+2EAh] [rbp-2BEh]
  __int128 v124; // [rsp+2F0h] [rbp-2B8h] BYREF
  __int128 v125; // [rsp+300h] [rbp-2A8h]
  __int128 v126; // [rsp+310h] [rbp-298h]
  _QWORD v127[2]; // [rsp+320h] [rbp-288h] BYREF
  _QWORD v128[2]; // [rsp+330h] [rbp-278h] BYREF
  _QWORD v129[3]; // [rsp+340h] [rbp-268h] BYREF
  int v130; // [rsp+358h] [rbp-250h]
  int v131; // [rsp+35Ch] [rbp-24Ch]
  _QWORD v132[3]; // [rsp+360h] [rbp-248h] BYREF
  int v133; // [rsp+378h] [rbp-230h]
  int v134; // [rsp+37Ch] [rbp-22Ch]
  unsigned __int16 *UserData; // [rsp+380h] [rbp-228h] BYREF
  int v136; // [rsp+388h] [rbp-220h]
  int v137; // [rsp+38Ch] [rbp-21Ch]
  void *v138; // [rsp+390h] [rbp-218h]
  int v139; // [rsp+398h] [rbp-210h]
  int v140; // [rsp+39Ch] [rbp-20Ch]
  const WCHAR *v141; // [rsp+3A0h] [rbp-208h]
  int v142; // [rsp+3A8h] [rbp-200h]
  int v143; // [rsp+3ACh] [rbp-1FCh]
  const WCHAR *v144; // [rsp+3B0h] [rbp-1F8h]
  int v145; // [rsp+3B8h] [rbp-1F0h]
  int v146; // [rsp+3BCh] [rbp-1ECh]
  __int64 *v147; // [rsp+3C0h] [rbp-1E8h]
  __int64 v148; // [rsp+3C8h] [rbp-1E0h]
  unsigned __int16 *v149; // [rsp+3D0h] [rbp-1D8h] BYREF
  int v150; // [rsp+3D8h] [rbp-1D0h]
  int v151; // [rsp+3DCh] [rbp-1CCh]
  void *v152; // [rsp+3E0h] [rbp-1C8h]
  int v153; // [rsp+3E8h] [rbp-1C0h]
  int v154; // [rsp+3ECh] [rbp-1BCh]
  const WCHAR *v155; // [rsp+3F0h] [rbp-1B8h]
  int v156; // [rsp+3F8h] [rbp-1B0h]
  int v157; // [rsp+3FCh] [rbp-1ACh]
  const WCHAR *v158; // [rsp+400h] [rbp-1A8h]
  int v159; // [rsp+408h] [rbp-1A0h]
  int v160; // [rsp+40Ch] [rbp-19Ch]
  DWORD *v161; // [rsp+410h] [rbp-198h]
  __int64 v162; // [rsp+418h] [rbp-190h]
  __int64 *v163; // [rsp+420h] [rbp-188h]
  __int64 v164; // [rsp+428h] [rbp-180h]
  unsigned __int16 v165[24]; // [rsp+430h] [rbp-178h] BYREF
  unsigned __int16 v166[128]; // [rsp+460h] [rbp-148h] BYREF

  v94 = a4;
  v102 = a3;
  LODWORD(v6) = a2;
  v77 = a2;
  v101.Pointer = a6.Pointer;
  v71 = 0;
  v74 = 0;
  v73 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v78 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v85 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v127[0] = &v85;
    v127[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v127);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (int)v6 > 1) && !dword_1400CB514 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400CB514 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v123 == 1 )
    {
      v56 = 16;
      dword_1400CB514 = 16;
    }
    else
    {
      v56 = 16;
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            1u,
            &phkResult) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(phkResult, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            79LL,
            &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
            *(unsigned int *)Data);
        }
        dword_1400CB514 = *(_DWORD *)Data;
      }
      RegCloseKey(phkResult);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &phkResult) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(phkResult, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v56 = 64;
        dword_1400CB514 = v56;
      }
      RegCloseKey(phkResult);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v81 = 0;
  v91 = 0;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
LABEL_12:
  v12 = 16LL * (int)v6;
  v72 = v12;
  if ( v10 >= *(_DWORD *)(v12 + *(_QWORD *)(a1 + 24)) )
  {
    if ( v11 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || *((_BYTE *)v11 + 25) < 4u )
    {
      v55 = v74;
    }
    else
    {
      v55 = v74;
      WPP_SF_l(*((_QWORD *)v11 + 2), 88LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v74);
    }
    v71 = v55;
    goto LABEL_176;
  }
  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v84 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  DWORD2(v124) = v6;
  LODWORD(v124) = 1;
  v13 = *(_QWORD *)(a1 + 24);
  v14 = 8LL * v10;
  v15 = *(const wchar_t **)(v14 + *(_QWORD *)(v13 + v12 + 8));
  if ( !v15 || !*v15 )
    v15 = L"(null)";
  *((_QWORD *)&v125 + 1) = v15;
  LODWORD(v125) = 2;
  v16 = *(_WORD **)(v14 + *(_QWORD *)(v13 + v12 + 8));
  v87[0] = v6;
  if ( !v16 )
    v16 = &unk_1400A5AD8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
  {
    v132[0] = v87;
    v132[1] = 4LL;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v132[2] = v16;
    v133 = 2 * v17 + 2;
    v134 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v132);
  }
  v18 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v14 + *(_QWORD *)(v18 + v12 + 8));
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(v14 + *(_QWORD *)(v18 + v12 + 8)));
  v21 = v94;
  if ( v94 && (unsigned int)dword_1400CB514 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v19,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 8) + v14),
      v166,
      v20);
    v21(0LL, v166);
  }
  v22 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 8) + v14),
          v8,
          &v74,
          &v73,
          (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
  v71 = v22;
  *(_DWORD *)(a1 + 72) = v22;
  if ( !v22 )
  {
    v23 = 0;
    v88 = 0;
    v24 = 8LL * v9;
    v25 = 16LL * (int)v6;
    while ( 1 )
    {
      while ( 1 )
      {
        v166[0] = 0;
        v26 = 0;
        v80 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v27 = *(_TP_TIMER **)(a1 + 80);
        if ( v27 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v27, &DueTime, 0, 0);
        }
        v28 = *(_QWORD *)(v24 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8));
        if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                                 (unsigned int)v6,
                                 v28 + 34,
                                 *(unsigned int *)(v28 + 596)) )
        {
          LastError = GetLastError();
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", LastError, 0LL);
        }
        v29 = (const WCHAR **)&off_14009E2D0[*(int *)(a1 + 48)];
        v30 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8);
        v31 = (const WCHAR *)(*(_QWORD *)(v30 + v24) + 34LL);
        v106 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v30,
                 _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v32 = *(_QWORD *)(v106 + 8);
        if ( *(_DWORD *)v32 > 5u
          && (*(_QWORD *)(v32 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v32 + 24) & 0x400000000000LL) == *(_QWORD *)(v32 + 24) )
        {
          v96 = 0x1000000LL;
          v119 = &v96;
          v33 = *v29;
          v99 = v33;
          v120 = &v99;
          v100 = v31;
          v121 = &v100;
          v147 = &v96;
          v148 = 8LL;
          if ( v33 )
          {
            v34 = -1LL;
            do
              ++v34;
            while ( v33[v34] );
            v110 = v34;
            v35 = 2 * v34 + 2;
          }
          else
          {
            v33 = &pPassword;
            v35 = 2;
          }
          v144 = v33;
          v145 = v35;
          v146 = 0;
          if ( v31 )
          {
            v36 = -1LL;
            do
              ++v36;
            while ( v31[v36] );
            v111 = v36;
            v37 = 2 * v36 + 2;
          }
          else
          {
            v31 = &pPassword;
            v37 = 2;
          }
          v141 = v31;
          v142 = v37;
          v143 = 0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = *(unsigned __int16 **)(v32 + 8);
          v136 = *UserData;
          v137 = 2;
          v138 = &unk_1400AF824;
          v139 = 76;
          v140 = 1;
          v93 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v32 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        v71 = CallNotificationSubscriber(
                *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v72 + 8) + v24),
                v6,
                v102,
                (__int64)v166,
                v101);
        v38 = *(_TP_TIMER **)(a1 + 80);
        if ( v38 )
        {
          TpSetTimer(v38, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v60 = GetTickCount() - *(_DWORD *)(a1 + 76);
          RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a1, 0);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)off_14009E2D0,
              *(_QWORD *)(a1 + 56),
              (__int64)off_14009E2D0[*(int *)(a1 + 48)],
              v60 / 0x3E8);
          }
          v165[0] = 0;
          StringCchPrintfW(v165, 20LL, L"%ld", v60 / 0x3E8);
          NotifyReportEvent(
            2LL,
            2147489654LL,
            4LL,
            v107,
            3,
            *(_QWORD *)(a1 + 56),
            v165,
            off_14009E2D0[*(int *)(a1 + 48)]);
        }
        v39 = GetTickCount() + 60000 - *(_DWORD *)(a1 + 76);
        v40 = (const WCHAR **)&off_14009E2D0[*(int *)(a1 + 48)];
        v41 = *(_QWORD *)(a1 + 24);
        v42 = (const WCHAR *)(*(_QWORD *)(*(_QWORD *)(v41 + v72 + 8) + v24) + 34LL);
        v112 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v41,
                 _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v44 = *(_QWORD *)(v112 + 8);
        if ( *(_DWORD *)v44 > 5u
          && (*(_QWORD *)(v44 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v44 + 24) & 0x400000000000LL) == *(_QWORD *)(v44 + 24) )
        {
          v97 = 0x1000000LL;
          v113 = &v97;
          v79 = v39;
          v114 = &v79;
          v45 = *v40;
          v103 = v45;
          v115 = &v103;
          v104 = v42;
          v116 = &v104;
          v163 = &v97;
          v164 = 8LL;
          v161 = &v79;
          v162 = 4LL;
          if ( v45 )
          {
            v46 = -1LL;
            do
              ++v46;
            while ( v45[v46] );
            v117 = v46;
            v47 = 2 * v46 + 2;
          }
          else
          {
            v45 = &pPassword;
            v47 = 2;
          }
          v158 = v45;
          v159 = v47;
          v160 = 0;
          if ( v42 )
          {
            v48 = -1LL;
            do
              ++v48;
            while ( v42[v48] );
            v118 = v48;
            v49 = 2 * v48 + 2;
          }
          else
          {
            v42 = &pPassword;
            v49 = 2;
          }
          v155 = v42;
          v156 = v49;
          v157 = 0;
          *(_DWORD *)&v109.Id = 184549376;
          *(_DWORD *)&v109.Level = 5;
          v109.Keyword = 0x400000000000LL;
          v149 = *(unsigned __int16 **)(v44 + 8);
          v150 = *v149;
          v151 = 2;
          v152 = &unk_1400AF7C0;
          v153 = 88;
          v154 = 1;
          v93 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v44 + 32), &v109, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v149);
        }
        v50 = v71;
        *(_DWORD *)(a1 + 72) = v71;
        if ( !v50 )
          goto LABEL_59;
        if ( v50 <= 0x6BA )
          break;
        if ( v50 < 0x6BE || v50 > 0x6BF && v50 != 1753 )
        {
LABEL_127:
          v73 = 0;
          goto LABEL_59;
        }
LABEL_138:
        v73 = 0;
        if ( !v23 )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          {
            v25 = v72;
          }
          else
          {
            v25 = v72;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
          }
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8) + v24));
          v63 = ConnectToSubscriber(
                  (struct _NOTIFICATION_CLIENT_DEF *)a1,
                  *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8) + v24),
                  v78,
                  &v74,
                  &v73,
                  (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
          v71 = v63;
          *(_DWORD *)(a1 + 72) = v63;
          if ( !v63 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
            }
            v26 = 1;
            v80 = 1;
          }
          v23 = 1;
          v88 = 1;
          goto LABEL_60;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v25 = v72;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
          goto LABEL_60;
        }
LABEL_59:
        v25 = v72;
LABEL_60:
        v6 = (int)v77;
        if ( !v26 )
        {
          v51 = v84;
          if ( !*(_QWORD *)&v84 )
          {
            GetSystemTimeAsFileTime(&v105);
            v51 = v105;
          }
          v52 = (*(_QWORD *)&v51 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          v106 = v52;
          if ( v52 > 0x7FFFFFFF )
            LODWORD(v52) = 0x7FFFFFFF;
          v89 = v52;
          DWORD2(v126) = v52;
          LODWORD(v126) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, &v124);
          v53 = *(_WORD **)(v24 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8));
          v90 = v6;
          if ( !v53 )
            v53 = &unk_1400A5AD8;
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
          {
            v129[0] = &v90;
            v129[1] = 4LL;
            v54 = -1LL;
            do
              ++v54;
            while ( v53[v54] );
            v129[2] = v53;
            v130 = 2 * v54 + 2;
            v131 = 0;
            EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v129);
          }
          v8 = v78;
          if ( !v71 )
          {
LABEL_73:
            v11 = WPP_GLOBAL_Control;
            goto LABEL_74;
          }
          v64 = v72;
          v65 = 2147489652LL;
          if ( !v78 )
            v65 = 2147489649LL;
          NotifyReportEvent(
            2LL,
            v65,
            4LL,
            &v71,
            1,
            *(_QWORD *)(v24 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v72 + 8)),
            v69,
            v70);
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v64 + 8) + v24));
          if ( v8 && !v73 )
          {
            v67 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                85,
                v66,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v64 + 8) + v24),
                (__int64)off_14009E2D0[v6],
                v71);
              v67 = WPP_GLOBAL_Control;
            }
            if ( !v74 || v74 == 1753 )
            {
              if ( v67 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v67 + 28) & 1) != 0 && *((_BYTE *)v67 + 25) >= 4u )
                WPP_SF_ll(*((_QWORD *)v67 + 2), 86LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v74, v71);
              v74 = v71;
              *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
            }
            goto LABEL_176;
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              87,
              v66,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v24),
              (__int64)off_14009E2D0[v6],
              v71);
            goto LABEL_73;
          }
LABEL_74:
          v9 = v81;
LABEL_75:
          v81 = ++v9;
          v91 = v9;
          v10 = v9;
          goto LABEL_12;
        }
      }
      if ( v50 == 1722 )
        goto LABEL_138;
      v61 = v50 - 997;
      if ( v61 )
      {
        v62 = v61 - 705;
        if ( v62 && v62 != 15 )
          goto LABEL_127;
        goto LABEL_138;
      }
      v25 = v72;
      LODWORD(v6) = v77;
      WLEventWrite(v43, v77, *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v72 + 8) + v24), v166);
      if ( v166[0] )
        v94(0LL, v166);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          81,
          (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v25 + 8) + v24),
          (__int64)v166);
      }
      v80 = 1;
    }
  }
  WLEventWrite(
    *(const struct _EVENT_DESCRIPTOR **)(a1 + 24),
    v6,
    v22,
    *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 8) + v14));
  WLEventWrite(
    &WLEvt_NotifySubscriber_Stop,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 8) + v14));
  v57 = v84;
  if ( !*(_QWORD *)&v84 )
  {
    GetSystemTimeAsFileTime(&v84);
    v57 = v84;
    if ( !*(_QWORD *)&v84 )
    {
      GetSystemTimeAsFileTime(&v98);
      v57 = v98;
    }
  }
  v58 = (*(_QWORD *)&v57 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v72 = v58;
  if ( v58 > 0x7FFFFFFF )
    LODWORD(v58) = 0x7FFFFFFF;
  v87[2] = v58;
  DWORD2(v126) = v58;
  LODWORD(v126) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, &v124);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(8LL * v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 8));
  if ( v73 )
  {
    v11 = WPP_GLOBAL_Control;
    goto LABEL_75;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
  }
LABEL_176:
  v92 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v128[0] = &v92;
      v128[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v128);
    }
  }
  return v71;
}
