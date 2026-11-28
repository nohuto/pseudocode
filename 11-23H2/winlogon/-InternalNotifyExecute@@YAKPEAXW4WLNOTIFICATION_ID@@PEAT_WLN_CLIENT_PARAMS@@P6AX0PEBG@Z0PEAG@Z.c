/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400088E0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400209A0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235E0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007FD30 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007FE24 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086390 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086710 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086BE0 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F540 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F8E0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140016090 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     WPP_SF_SS @ 0x140016870 (WPP_SF_SS.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196D0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A3F0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x140038D08 (NotifyReportEvent.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x140038FC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x140039090 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x140056E34 (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x1400A8F68 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400A9030 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A9580 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x1400A96D8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     WPP_SF_SSl @ 0x1400A9998 (WPP_SF_SSl.c)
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
  unsigned int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  CUser *v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r8
  const wchar_t *v15; // rdx
  __int64 v16; // r12
  _WORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v20; // rcx
  unsigned int v21; // r9d
  void (__fastcall *v22)(_QWORD, unsigned __int16 *); // rbx
  unsigned int v23; // eax
  int v24; // r15d
  __int64 v25; // rbx
  int v26; // r14d
  _TP_TIMER *v27; // rcx
  __int64 v28; // rax
  const BYTE **v29; // rdi
  __int64 v30; // rcx
  const BYTE *v31; // rbx
  __int64 v32; // r10
  const BYTE *v33; // rcx
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rax
  int v37; // ecx
  _TP_TIMER *v38; // rcx
  DWORD v39; // edi
  const BYTE **v40; // rsi
  __int64 v41; // rcx
  const BYTE *v42; // rbx
  const struct _EVENT_DESCRIPTOR *v43; // rcx
  __int64 v44; // r10
  const BYTE *v45; // rcx
  __int64 v46; // rax
  int v47; // edx
  __int64 v48; // rax
  int v49; // ecx
  unsigned int v50; // eax
  _FILETIME v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned int v53; // r8d
  __int64 v54; // rdi
  _WORD *v55; // rbx
  __int64 v56; // rax
  unsigned int v57; // ebx
  int v58; // ebx
  _FILETIME v59; // rcx
  unsigned __int64 v60; // rdx
  DWORD LastError; // eax
  DWORD v62; // kr00_4
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rbx
  __int64 v69; // rdx
  CUser *v70; // rcx
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-588h]
  __int64 v73; // [rsp+30h] [rbp-578h]
  __int64 v74; // [rsp+38h] [rbp-570h]
  unsigned int v75; // [rsp+40h] [rbp-568h] BYREF
  __int64 v76; // [rsp+48h] [rbp-560h]
  unsigned int v77; // [rsp+50h] [rbp-558h]
  int v78; // [rsp+54h] [rbp-554h] BYREF
  unsigned int v79; // [rsp+58h] [rbp-550h] BYREF
  BYTE Data[4]; // [rsp+5Ch] [rbp-54Ch] BYREF
  DWORD cbData; // [rsp+60h] [rbp-548h] BYREF
  unsigned int v82; // [rsp+64h] [rbp-544h]
  int v83; // [rsp+68h] [rbp-540h]
  DWORD v84; // [rsp+6Ch] [rbp-53Ch] BYREF
  int v85; // [rsp+70h] [rbp-538h]
  HKEY phkResult; // [rsp+78h] [rbp-530h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-528h] BYREF
  _FILETIME v88; // [rsp+88h] [rbp-520h] BYREF
  unsigned int v89; // [rsp+90h] [rbp-518h] BYREF
  DWORD Type; // [rsp+98h] [rbp-510h] BYREF
  _DWORD v91[3]; // [rsp+A0h] [rbp-508h] BYREF
  int v92; // [rsp+ACh] [rbp-4FCh]
  int v93; // [rsp+B0h] [rbp-4F8h]
  int v94; // [rsp+B8h] [rbp-4F0h] BYREF
  unsigned int v95; // [rsp+C0h] [rbp-4E8h]
  int v96; // [rsp+C8h] [rbp-4E0h] BYREF
  unsigned int v97; // [rsp+D0h] [rbp-4D8h]
  void (__fastcall *v98)(_QWORD, unsigned __int16 *); // [rsp+D8h] [rbp-4D0h]
  LARGE_INTEGER DueTime; // [rsp+E0h] [rbp-4C8h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-4C0h] BYREF
  __int64 v101; // [rsp+F0h] [rbp-4B8h] BYREF
  _FILETIME v102; // [rsp+F8h] [rbp-4B0h] BYREF
  const BYTE *v103; // [rsp+100h] [rbp-4A8h] BYREF
  const BYTE *v104; // [rsp+108h] [rbp-4A0h] BYREF
  CLIENT_CALL_RETURN v105; // [rsp+110h] [rbp-498h]
  _DWORD *v106; // [rsp+118h] [rbp-490h]
  const BYTE *v107; // [rsp+120h] [rbp-488h] BYREF
  const BYTE *v108; // [rsp+128h] [rbp-480h] BYREF
  _FILETIME v109; // [rsp+130h] [rbp-478h] BYREF
  __int64 v110; // [rsp+138h] [rbp-470h]
  char v111[8]; // [rsp+140h] [rbp-468h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+148h] [rbp-460h] BYREF
  EVENT_DESCRIPTOR v113; // [rsp+158h] [rbp-450h] BYREF
  __int64 v114; // [rsp+168h] [rbp-440h]
  __int64 v115; // [rsp+170h] [rbp-438h]
  __int64 v116; // [rsp+178h] [rbp-430h]
  __int64 *v117; // [rsp+180h] [rbp-428h]
  DWORD *v118; // [rsp+188h] [rbp-420h]
  const BYTE **v119; // [rsp+190h] [rbp-418h]
  const BYTE **v120; // [rsp+198h] [rbp-410h]
  __int64 v121; // [rsp+1A0h] [rbp-408h]
  __int64 v122; // [rsp+1A8h] [rbp-400h]
  __int64 *v123; // [rsp+1B0h] [rbp-3F8h]
  const BYTE **v124; // [rsp+1B8h] [rbp-3F0h]
  const BYTE **v125; // [rsp+1C0h] [rbp-3E8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+1D0h] [rbp-3D8h] BYREF
  char v127; // [rsp+2EAh] [rbp-2BEh]
  __int128 v128; // [rsp+2F0h] [rbp-2B8h] BYREF
  __int128 v129; // [rsp+300h] [rbp-2A8h]
  __int128 v130; // [rsp+310h] [rbp-298h]
  _QWORD v131[2]; // [rsp+320h] [rbp-288h] BYREF
  _QWORD v132[2]; // [rsp+330h] [rbp-278h] BYREF
  _QWORD v133[3]; // [rsp+340h] [rbp-268h] BYREF
  int v134; // [rsp+358h] [rbp-250h]
  int v135; // [rsp+35Ch] [rbp-24Ch]
  _QWORD v136[3]; // [rsp+360h] [rbp-248h] BYREF
  int v137; // [rsp+378h] [rbp-230h]
  int v138; // [rsp+37Ch] [rbp-22Ch]
  unsigned __int16 *UserData; // [rsp+380h] [rbp-228h] BYREF
  int v140; // [rsp+388h] [rbp-220h]
  int v141; // [rsp+38Ch] [rbp-21Ch]
  void *v142; // [rsp+390h] [rbp-218h]
  int v143; // [rsp+398h] [rbp-210h]
  int v144; // [rsp+39Ch] [rbp-20Ch]
  const BYTE *v145; // [rsp+3A0h] [rbp-208h]
  int v146; // [rsp+3A8h] [rbp-200h]
  int v147; // [rsp+3ACh] [rbp-1FCh]
  const BYTE *v148; // [rsp+3B0h] [rbp-1F8h]
  int v149; // [rsp+3B8h] [rbp-1F0h]
  int v150; // [rsp+3BCh] [rbp-1ECh]
  __int64 *v151; // [rsp+3C0h] [rbp-1E8h]
  __int64 v152; // [rsp+3C8h] [rbp-1E0h]
  unsigned __int16 *v153; // [rsp+3D0h] [rbp-1D8h] BYREF
  int v154; // [rsp+3D8h] [rbp-1D0h]
  int v155; // [rsp+3DCh] [rbp-1CCh]
  void *v156; // [rsp+3E0h] [rbp-1C8h]
  int v157; // [rsp+3E8h] [rbp-1C0h]
  int v158; // [rsp+3ECh] [rbp-1BCh]
  const BYTE *v159; // [rsp+3F0h] [rbp-1B8h]
  int v160; // [rsp+3F8h] [rbp-1B0h]
  int v161; // [rsp+3FCh] [rbp-1ACh]
  const BYTE *v162; // [rsp+400h] [rbp-1A8h]
  int v163; // [rsp+408h] [rbp-1A0h]
  int v164; // [rsp+40Ch] [rbp-19Ch]
  DWORD *v165; // [rsp+410h] [rbp-198h]
  __int64 v166; // [rsp+418h] [rbp-190h]
  __int64 *v167; // [rsp+420h] [rbp-188h]
  __int64 v168; // [rsp+428h] [rbp-180h]
  unsigned __int16 v169[24]; // [rsp+430h] [rbp-178h] BYREF
  unsigned __int16 v170[128]; // [rsp+460h] [rbp-148h] BYREF

  v98 = (void (__fastcall *)(_QWORD, unsigned __int16 *))a4;
  v106 = a3;
  LODWORD(v6) = a2;
  v82 = a2;
  v105.Pointer = a6.Pointer;
  v75 = 0;
  v79 = 0;
  v78 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v83 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v89 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v131[0] = &v89;
    v131[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v131);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (unsigned int)(v6 - 2) <= 1) && !dword_1400E35D8 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400E35D8 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v127 == 1 )
    {
      v58 = 16;
      dword_1400E35D8 = 16;
    }
    else
    {
      v58 = 16;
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
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
        }
        dword_1400E35D8 = *(_DWORD *)Data;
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
          v58 = 64;
        dword_1400E35D8 = v58;
      }
      RegCloseKey(phkResult);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v77 = 0;
  v95 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = WPP_GLOBAL_Control;
LABEL_12:
  v13 = 16LL * (int)v6;
  v76 = v13;
  if ( v9 >= *(_DWORD *)(v13 + *(_QWORD *)(a1 + 24)) )
  {
    if ( v12 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v12 + 28) & 1) == 0 || *((_BYTE *)v12 + 25) < 4u )
    {
      v57 = v79;
    }
    else
    {
      v57 = v79;
      WPP_SF_l(*((_QWORD *)v12 + 2), 88LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
    v75 = v57;
    goto LABEL_178;
  }
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v88 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  DWORD2(v128) = v6;
  LODWORD(v128) = 1;
  v14 = *(_QWORD *)(a1 + 24);
  v15 = *(const wchar_t **)(*(_QWORD *)(v14 + v13 + 8) + 8LL * v10);
  if ( !v15 || !*v15 )
    v15 = L"(null)";
  *((_QWORD *)&v129 + 1) = v15;
  LODWORD(v129) = 2;
  v16 = 8LL * v11;
  v17 = *(_WORD **)(v16 + *(_QWORD *)(v14 + v13 + 8));
  v91[0] = v6;
  if ( !v17 )
    v17 = &unk_1400BB8F8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
  {
    v136[0] = v91;
    v136[1] = 4LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v136[2] = v17;
    v137 = 2 * v18 + 2;
    v138 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v136);
  }
  v19 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v16 + *(_QWORD *)(v19 + v13 + 8));
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(v16 + *(_QWORD *)(v19 + v13 + 8)));
  v22 = v98;
  if ( v98 && (unsigned int)dword_1400E35D8 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v20,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11),
      v170,
      v21);
    v22(0LL, v170);
  }
  v23 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11),
          v8,
          &v79,
          &v78,
          (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
  v75 = v23;
  *(_DWORD *)(a1 + 72) = v23;
  if ( !v23 )
  {
    v24 = 0;
    v92 = 0;
    v25 = 16LL * (int)v6;
    while ( 1 )
    {
      while ( 1 )
      {
        v170[0] = 0;
        v26 = 0;
        v85 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v27 = *(_TP_TIMER **)(a1 + 80);
        if ( v27 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v27, &DueTime, 0, 0);
        }
        v28 = *(_QWORD *)(v16 + *(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8));
        if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                                 (unsigned int)v6,
                                 v28 + 34,
                                 *(unsigned int *)(v28 + 596)) )
        {
          LastError = GetLastError();
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", LastError, 0LL);
        }
        v29 = (const BYTE **)&off_1400B4050[*(int *)(a1 + 48)];
        v30 = *(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8);
        v31 = (const BYTE *)(*(_QWORD *)(v30 + v16) + 34LL);
        v110 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v30,
                 _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v32 = *(_QWORD *)(v110 + 8);
        if ( *(_DWORD *)v32 > 5u
          && (*(_QWORD *)(v32 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v32 + 24) & 0x400000000000LL) == *(_QWORD *)(v32 + 24) )
        {
          v100 = 0x1000000LL;
          v123 = &v100;
          v33 = *v29;
          v103 = v33;
          v124 = &v103;
          v104 = v31;
          v125 = &v104;
          v151 = &v100;
          v152 = 8LL;
          if ( v33 )
          {
            v34 = -1LL;
            do
              ++v34;
            while ( *(_WORD *)&v33[2 * v34] );
            v114 = v34;
            v35 = 2 * v34 + 2;
          }
          else
          {
            v33 = &pPassword;
            v35 = 2;
          }
          v148 = v33;
          v149 = v35;
          v150 = 0;
          if ( v31 )
          {
            v36 = -1LL;
            do
              ++v36;
            while ( *(_WORD *)&v31[2 * v36] );
            v115 = v36;
            v37 = 2 * v36 + 2;
          }
          else
          {
            v31 = &pPassword;
            v37 = 2;
          }
          v145 = v31;
          v146 = v37;
          v147 = 0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = *(unsigned __int16 **)(v32 + 8);
          v140 = *UserData;
          v141 = 2;
          v142 = &unk_1400C7704;
          v143 = 76;
          v144 = 1;
          v97 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v32 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        v75 = CallNotificationSubscriber(
                *(_QWORD **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16),
                v6,
                v106,
                (__int64)v170,
                v105);
        v38 = *(_TP_TIMER **)(a1 + 80);
        if ( v38 )
        {
          TpSetTimer(v38, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v62 = GetTickCount() - *(_DWORD *)(a1 + 76);
          RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a1, 0);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)off_1400B4050,
              *(_QWORD *)(a1 + 56),
              (__int64)off_1400B4050[*(int *)(a1 + 48)],
              v62 / 0x3E8);
          }
          v169[0] = 0;
          StringCchPrintfW(v169, 0x14uLL, L"%ld", v62 / 0x3E8);
          NotifyReportEvent(
            2LL,
            2147489654LL,
            4LL,
            v111,
            3,
            *(_QWORD *)(a1 + 56),
            v169,
            off_1400B4050[*(int *)(a1 + 48)]);
        }
        v39 = GetTickCount() + 60000 - *(_DWORD *)(a1 + 76);
        v40 = (const BYTE **)&off_1400B4050[*(int *)(a1 + 48)];
        v41 = *(_QWORD *)(a1 + 24);
        v42 = (const BYTE *)(*(_QWORD *)(*(_QWORD *)(v76 + v41 + 8) + v16) + 34LL);
        v116 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v41,
                 _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v44 = *(_QWORD *)(v116 + 8);
        if ( *(_DWORD *)v44 > 5u
          && (*(_QWORD *)(v44 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v44 + 24) & 0x400000000000LL) == *(_QWORD *)(v44 + 24) )
        {
          v101 = 0x1000000LL;
          v117 = &v101;
          v84 = v39;
          v118 = &v84;
          v45 = *v40;
          v107 = v45;
          v119 = &v107;
          v108 = v42;
          v120 = &v108;
          v167 = &v101;
          v168 = 8LL;
          v165 = &v84;
          v166 = 4LL;
          if ( v45 )
          {
            v46 = -1LL;
            do
              ++v46;
            while ( *(_WORD *)&v45[2 * v46] );
            v121 = v46;
            v47 = 2 * v46 + 2;
          }
          else
          {
            v45 = &pPassword;
            v47 = 2;
          }
          v162 = v45;
          v163 = v47;
          v164 = 0;
          if ( v42 )
          {
            v48 = -1LL;
            do
              ++v48;
            while ( *(_WORD *)&v42[2 * v48] );
            v122 = v48;
            v49 = 2 * v48 + 2;
          }
          else
          {
            v42 = &pPassword;
            v49 = 2;
          }
          v159 = v42;
          v160 = v49;
          v161 = 0;
          *(_DWORD *)&v113.Id = 184549376;
          *(_DWORD *)&v113.Level = 5;
          v113.Keyword = 0x400000000000LL;
          v153 = *(unsigned __int16 **)(v44 + 8);
          v154 = *v153;
          v155 = 2;
          v156 = &unk_1400C76A0;
          v157 = 88;
          v158 = 1;
          v97 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v44 + 32), &v113, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v153);
        }
        v50 = v75;
        *(_DWORD *)(a1 + 72) = v75;
        if ( !v50 )
          goto LABEL_59;
        if ( v50 <= 0x6BA )
          break;
        v65 = v50 - 1726;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 != 26 )
            {
LABEL_142:
              v78 = 0;
              goto LABEL_59;
            }
          }
        }
LABEL_127:
        v78 = 0;
        if ( !v24 )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          {
            v25 = v76;
          }
          else
          {
            v25 = v76;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
          }
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8) + v16));
          v67 = ConnectToSubscriber(
                  (struct _NOTIFICATION_CLIENT_DEF *)a1,
                  *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8) + v16),
                  v83,
                  &v79,
                  &v78,
                  (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
          v75 = v67;
          *(_DWORD *)(a1 + 72) = v67;
          if ( !v67 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
            }
            v26 = 1;
            v85 = 1;
          }
          v24 = 1;
          v92 = 1;
          goto LABEL_60;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v25 = v76;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
          goto LABEL_60;
        }
LABEL_59:
        v25 = v76;
LABEL_60:
        v6 = (int)v82;
        if ( !v26 )
        {
          v51 = v88;
          if ( !*(_QWORD *)&v88 )
          {
            GetSystemTimeAsFileTime(&v109);
            v51 = v109;
          }
          v52 = (*(_QWORD *)&v51 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          v110 = v52;
          if ( v52 > 0x7FFFFFFF )
            LODWORD(v52) = 0x7FFFFFFF;
          v93 = v52;
          DWORD2(v130) = v52;
          LODWORD(v130) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, &v128);
          v53 = v77;
          v54 = 8LL * v77;
          v55 = *(_WORD **)(v54 + *(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8));
          v94 = v6;
          if ( !v55 )
            v55 = &unk_1400BB8F8;
          if ( g_TraceRegHandle )
          {
            if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
            {
              v133[0] = &v94;
              v133[1] = 4LL;
              v56 = -1LL;
              do
                ++v56;
              while ( v55[v56] );
              v133[2] = v55;
              v134 = 2 * v56 + 2;
              v135 = 0;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v133);
              v53 = v77;
            }
            else
            {
              v53 = v77;
            }
          }
          v8 = v83;
          if ( !v75 )
          {
LABEL_73:
            v12 = WPP_GLOBAL_Control;
            goto LABEL_74;
          }
          v68 = v76;
          v69 = 2147489652LL;
          if ( !v83 )
            v69 = 2147489649LL;
          NotifyReportEvent(
            2LL,
            v69,
            4LL,
            &v75,
            1,
            *(_QWORD *)(v54 + *(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8)),
            v73,
            v74);
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v54));
          if ( v8 && !v78 )
          {
            v70 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                85,
                (unsigned int)off_1400B4050,
                *(_QWORD *)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v54),
                (__int64)off_1400B4050[v6],
                v75);
              v70 = WPP_GLOBAL_Control;
            }
            if ( !v79 || v79 == 1753 )
            {
              if ( v70 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v70 + 28) & 1) != 0 && *((_BYTE *)v70 + 25) >= 4u )
              {
                UserDataCount[0] = v75;
                WPP_SF_ll(
                  *((_QWORD *)v70 + 2),
                  86LL,
                  &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                  v79,
                  *(_QWORD *)UserDataCount);
              }
              v79 = v75;
              *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
            }
            goto LABEL_178;
          }
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              87,
              (unsigned int)off_1400B4050,
              *(_QWORD *)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v54),
              (__int64)off_1400B4050[v6],
              v75);
            v53 = v77;
            goto LABEL_73;
          }
          v53 = v77;
LABEL_74:
          v77 = v53 + 1;
          v11 = v53 + 1;
          v9 = v53 + 1;
          v95 = v53 + 1;
          v10 = v53 + 1;
          goto LABEL_12;
        }
      }
      if ( v50 == 1722 )
        goto LABEL_127;
      v63 = v50 - 997;
      if ( v63 )
      {
        v64 = v63 - 705;
        if ( v64 && v64 != 15 )
          goto LABEL_142;
        goto LABEL_127;
      }
      v25 = v76;
      LODWORD(v6) = v82;
      WLEventWrite(v43, v82, *(const unsigned __int16 **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16), v170);
      if ( v170[0] )
        v98(0LL, v170);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          81LL,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v25 + *(_QWORD *)(a1 + 24) + 8) + v16),
          (__int64)v170);
      }
      v85 = 1;
    }
  }
  WLEventWrite(
    *(const struct _EVENT_DESCRIPTOR **)(a1 + 24),
    v6,
    v23,
    *(const unsigned __int16 **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11));
  WLEventWrite(
    &WLEvt_NotifySubscriber_Stop,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11));
  v59 = v88;
  if ( !*(_QWORD *)&v88 )
  {
    GetSystemTimeAsFileTime(&v88);
    v59 = v88;
    if ( !*(_QWORD *)&v88 )
    {
      GetSystemTimeAsFileTime(&v102);
      v59 = v102;
    }
  }
  v60 = (*(_QWORD *)&v59 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v76 = v60;
  if ( v60 > 0x7FFFFFFF )
    LODWORD(v60) = 0x7FFFFFFF;
  v91[2] = v60;
  DWORD2(v130) = v60;
  LODWORD(v130) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, &v128);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v16 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v13 + 8));
  if ( v78 )
  {
    v12 = WPP_GLOBAL_Control;
    v53 = v77;
    goto LABEL_74;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
  }
LABEL_178:
  v96 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v132[0] = &v96;
      v132[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v132);
    }
  }
  return v75;
}
