/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     NotifyReportEvent
 *     WPP_SF_l
 *     WPP_SF_ll
 *     WPP_SF_S
 *     WPP_SF_SS
 *     WPP_SF_SSl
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
  void (__fastcall *v21)(_QWORD, unsigned __int16 *); // rbx
  int v22; // eax
  int v23; // r15d
  __int64 v24; // rbx
  int v25; // r14d
  _TP_TIMER *v26; // rcx
  __int64 v27; // rax
  const BYTE **v28; // rdi
  __int64 v29; // rcx
  const BYTE *v30; // rbx
  __int64 v31; // r10
  const BYTE *v32; // rcx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rax
  int v36; // ecx
  _TP_TIMER *v37; // rcx
  DWORD v38; // edi
  const BYTE **v39; // rsi
  __int64 v40; // rcx
  const BYTE *v41; // rbx
  const struct _EVENT_DESCRIPTOR *v42; // rcx
  __int64 v43; // r10
  const BYTE *v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rax
  int v48; // ecx
  unsigned int v49; // eax
  _FILETIME v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned int v52; // r8d
  __int64 v53; // rdi
  _WORD *v54; // rbx
  __int64 v55; // rax
  unsigned int v56; // ebx
  int v57; // ebx
  _FILETIME v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // r9
  DWORD LastError; // eax
  DWORD v62; // kr00_4
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rbx
  DWORD v69; // edx
  CUser *v70; // rcx
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-588h]
  PEVENT_DATA_DESCRIPTOR v73; // [rsp+28h] [rbp-580h]
  PEVENT_DATA_DESCRIPTOR v74; // [rsp+28h] [rbp-580h]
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
  __int64 *v110; // [rsp+138h] [rbp-470h]
  char v111[8]; // [rsp+140h] [rbp-468h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+148h] [rbp-460h] BYREF
  EVENT_DESCRIPTOR v113; // [rsp+158h] [rbp-450h] BYREF
  __int64 v114; // [rsp+168h] [rbp-440h]
  __int64 v115; // [rsp+170h] [rbp-438h]
  __int64 *v116; // [rsp+178h] [rbp-430h]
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+320h] [rbp-288h] BYREF
  _EVENT_DATA_DESCRIPTOR v132; // [rsp+330h] [rbp-278h] BYREF
  _EVENT_DATA_DESCRIPTOR v133; // [rsp+340h] [rbp-268h] BYREF
  _WORD *v134; // [rsp+350h] [rbp-258h]
  int v135; // [rsp+358h] [rbp-250h]
  int v136; // [rsp+35Ch] [rbp-24Ch]
  _EVENT_DATA_DESCRIPTOR v137; // [rsp+360h] [rbp-248h] BYREF
  _WORD *v138; // [rsp+370h] [rbp-238h]
  int v139; // [rsp+378h] [rbp-230h]
  int v140; // [rsp+37Ch] [rbp-22Ch]
  _EVENT_DATA_DESCRIPTOR v141; // [rsp+380h] [rbp-228h] BYREF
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
  _EVENT_DATA_DESCRIPTOR v153; // [rsp+3D0h] [rbp-1D8h] BYREF
  void *v154; // [rsp+3E0h] [rbp-1C8h]
  int v155; // [rsp+3E8h] [rbp-1C0h]
  int v156; // [rsp+3ECh] [rbp-1BCh]
  const BYTE *v157; // [rsp+3F0h] [rbp-1B8h]
  int v158; // [rsp+3F8h] [rbp-1B0h]
  int v159; // [rsp+3FCh] [rbp-1ACh]
  const BYTE *v160; // [rsp+400h] [rbp-1A8h]
  int v161; // [rsp+408h] [rbp-1A0h]
  int v162; // [rsp+40Ch] [rbp-19Ch]
  DWORD *v163; // [rsp+410h] [rbp-198h]
  __int64 v164; // [rsp+418h] [rbp-190h]
  __int64 *v165; // [rsp+420h] [rbp-188h]
  __int64 v166; // [rsp+428h] [rbp-180h]
  unsigned __int16 v167[24]; // [rsp+430h] [rbp-178h] BYREF
  unsigned __int16 v168[128]; // [rsp+460h] [rbp-148h] BYREF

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
  {
    return 160LL;
  }
  _mm_lfence();
  v89 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    UserData.Ptr = (ULONGLONG)&v89;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, &UserData);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (unsigned int)(v6 - 2) <= 1) && !dword_1400E35D8 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400E35D8 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v127 == 1 )
    {
      v57 = 16;
      dword_1400E35D8 = 16;
    }
    else
    {
      v57 = 16;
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
            0x4Fu,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            *(int *)Data);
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
        {
          v57 = 64;
        }
        dword_1400E35D8 = v57;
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
      v56 = v79;
    }
    else
    {
      v56 = v79;
      WPP_SF_l(*((_QWORD *)v12 + 2), 0x58u, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v79);
    }
    v75 = v56;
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
  {
    v15 = L"(null)";
  }
  *((_QWORD *)&v129 + 1) = v15;
  LODWORD(v129) = 2;
  v16 = 8LL * v11;
  v17 = *(_WORD **)(v16 + *(_QWORD *)(v14 + v13 + 8));
  v91[0] = v6;
  if ( !v17 )
  {
    v17 = &unk_1400BB8F8;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
  {
    v137.Ptr = (ULONGLONG)v91;
    *(_QWORD *)&v137.Size = 4LL;
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v138 = v17;
    v139 = 2 * v18 + 2;
    v140 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, &v137);
  }
  v19 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v16 + *(_QWORD *)(v19 + v13 + 8));
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(v16 + *(_QWORD *)(v19 + v13 + 8)));
  v21 = v98;
  if ( v98 && (unsigned int)dword_1400E35D8 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v20,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11),
      v168);
    v21(0LL, v168);
  }
  v22 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11),
          v8,
          &v79,
          &v78,
          (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
  v75 = v22;
  *(_DWORD *)(a1 + 72) = v22;
  if ( !v22 )
  {
    v23 = 0;
    v92 = 0;
    v24 = 16LL * (int)v6;
    while ( 1 )
    {
      while ( 1 )
      {
        v168[0] = 0;
        v25 = 0;
        v85 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v26 = *(_TP_TIMER **)(a1 + 80);
        if ( v26 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v26, &DueTime, 0, 0);
        }
        v27 = *(_QWORD *)(v16 + *(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8));
        if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                                 (unsigned int)v6,
                                 v27 + 34,
                                 *(unsigned int *)(v27 + 596)) )
        {
          LastError = GetLastError();
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", LastError, 0);
        }
        v28 = (const BYTE **)&off_1400B4050[*(int *)(a1 + 48)];
        v29 = *(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8);
        v30 = (const BYTE *)(*(_QWORD *)(v29 + v16) + 34LL);
        v110 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v29,
                 (void (__cdecl *)())_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v31 = v110[1];
        if ( *(_DWORD *)v31 > 5u
          && (*(_QWORD *)(v31 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v31 + 24) & 0x400000000000LL) == *(_QWORD *)(v31 + 24) )
        {
          v100 = 0x1000000LL;
          v123 = &v100;
          v32 = *v28;
          v103 = v32;
          v124 = &v103;
          v104 = v30;
          v125 = &v104;
          v151 = &v100;
          v152 = 8LL;
          if ( v32 )
          {
            v33 = -1LL;
            do
            {
              ++v33;
            }
            while ( *(_WORD *)&v32[2 * v33] );
            v114 = v33;
            v34 = 2 * v33 + 2;
          }
          else
          {
            v32 = &pPassword;
            v34 = 2;
          }
          v148 = v32;
          v149 = v34;
          v150 = 0;
          if ( v30 )
          {
            v35 = -1LL;
            do
            {
              ++v35;
            }
            while ( *(_WORD *)&v30[2 * v35] );
            v115 = v35;
            v36 = 2 * v35 + 2;
          }
          else
          {
            v30 = &pPassword;
            v36 = 2;
          }
          v145 = v30;
          v146 = v36;
          v147 = 0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v141.Ptr = *(_QWORD *)(v31 + 8);
          v141.Size = *(unsigned __int16 *)v141.Ptr;
          v141.Reserved = 2;
          v142 = &unk_1400C7704;
          v143 = 76;
          v144 = 1;
          v97 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v31 + 32), &EventDescriptor, 0LL, 0LL, 5u, &v141);
        }
        v75 = CallNotificationSubscriber(
                *(const char **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16),
                v6,
                v106,
                (const char *)v168,
                v105);
        v37 = *(_TP_TIMER **)(a1 + 80);
        if ( v37 )
        {
          TpSetTimer(v37, 0LL, 0, 0);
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
            LODWORD(v73) = v62 / 0x3E8;
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)off_1400B4050,
              *(const char **)(a1 + 56),
              (const char *)off_1400B4050[*(int *)(a1 + 48)],
              v73);
          }
          v167[0] = 0;
          StringCchPrintfW(v167, 20LL, L"%ld", v62 / 0x3E8);
          NotifyReportEvent(2u, 0x80001776, 4LL, v111, 3u, *(_QWORD *)(a1 + 56), v167, off_1400B4050[*(int *)(a1 + 48)]);
        }
        v38 = GetTickCount() + 60000 - *(_DWORD *)(a1 + 76);
        v39 = (const BYTE **)&off_1400B4050[*(int *)(a1 + 48)];
        v40 = *(_QWORD *)(a1 + 24);
        v41 = (const BYTE *)(*(_QWORD *)(*(_QWORD *)(v76 + v40 + 8) + v16) + 34LL);
        v116 = wil::details::static_lazy<WinlogonNotifyProvider>::get(
                 v40,
                 (void (__cdecl *)())_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
        v43 = v116[1];
        if ( *(_DWORD *)v43 > 5u
          && (*(_QWORD *)(v43 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v43 + 24) & 0x400000000000LL) == *(_QWORD *)(v43 + 24) )
        {
          v101 = 0x1000000LL;
          v117 = &v101;
          v84 = v38;
          v118 = &v84;
          v44 = *v39;
          v107 = v44;
          v119 = &v107;
          v108 = v41;
          v120 = &v108;
          v165 = &v101;
          v166 = 8LL;
          v163 = &v84;
          v164 = 4LL;
          if ( v44 )
          {
            v45 = -1LL;
            do
            {
              ++v45;
            }
            while ( *(_WORD *)&v44[2 * v45] );
            v121 = v45;
            v46 = 2 * v45 + 2;
          }
          else
          {
            v44 = &pPassword;
            v46 = 2;
          }
          v160 = v44;
          v161 = v46;
          v162 = 0;
          if ( v41 )
          {
            v47 = -1LL;
            do
            {
              ++v47;
            }
            while ( *(_WORD *)&v41[2 * v47] );
            v122 = v47;
            v48 = 2 * v47 + 2;
          }
          else
          {
            v41 = &pPassword;
            v48 = 2;
          }
          v157 = v41;
          v158 = v48;
          v159 = 0;
          *(_DWORD *)&v113.Id = 184549376;
          *(_DWORD *)&v113.Level = 5;
          v113.Keyword = 0x400000000000LL;
          v153.Ptr = *(_QWORD *)(v43 + 8);
          v153.Size = *(unsigned __int16 *)v153.Ptr;
          v153.Reserved = 2;
          v154 = &unk_1400C76A0;
          v155 = 88;
          v156 = 1;
          v97 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(*(_QWORD *)(v43 + 32), &v113, 0LL, 0LL, 6u, &v153);
        }
        v49 = v75;
        *(_DWORD *)(a1 + 72) = v75;
        if ( !v49 )
        {
          goto LABEL_59;
        }
        if ( v49 <= 0x6BA )
        {
          break;
        }
        v65 = v49 - 1726;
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
        if ( !v23 )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          {
            v24 = v76;
          }
          else
          {
            v24 = v76;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x53u,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                *(const char **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16));
            }
          }
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8) + v16));
          v67 = ConnectToSubscriber(
                  (struct _NOTIFICATION_CLIENT_DEF *)a1,
                  *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8) + v16),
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
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x54u,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                *(const char **)(*(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8) + v16));
            }
            v25 = 1;
            v85 = 1;
          }
          v23 = 1;
          v92 = 1;
          goto LABEL_60;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v24 = v76;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x52u,
              (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
              *(const char **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16));
          }
          goto LABEL_60;
        }
LABEL_59:
        v24 = v76;
LABEL_60:
        v6 = (int)v82;
        if ( !v25 )
        {
          v50 = v88;
          if ( !*(_QWORD *)&v88 )
          {
            GetSystemTimeAsFileTime(&v109);
            v50 = v109;
          }
          v51 = (*(_QWORD *)&v50 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          v110 = (__int64 *)v51;
          if ( v51 > 0x7FFFFFFF )
          {
            LODWORD(v51) = 0x7FFFFFFF;
          }
          v93 = v51;
          DWORD2(v130) = v51;
          LODWORD(v130) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v128);
          v52 = v77;
          v53 = 8LL * v77;
          v54 = *(_WORD **)(v53 + *(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8));
          v94 = v6;
          if ( !v54 )
          {
            v54 = &unk_1400BB8F8;
          }
          if ( g_TraceRegHandle )
          {
            if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
            {
              v133.Ptr = (ULONGLONG)&v94;
              *(_QWORD *)&v133.Size = 4LL;
              v55 = -1LL;
              do
              {
                ++v55;
              }
              while ( v54[v55] );
              v134 = v54;
              v135 = 2 * v55 + 2;
              v136 = 0;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, &v133);
              v52 = v77;
            }
            else
            {
              v52 = v77;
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
          v69 = -2147477644;
          if ( !v83 )
          {
            v69 = -2147477647;
          }
          NotifyReportEvent(2u, v69, 4LL, &v75, 1u, *(_QWORD *)(v53 + *(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8)));
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v53));
          if ( v8 && !v78 )
          {
            v70 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(v74) = v75;
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x55u,
                (__int64)off_1400B4050,
                *(const char **)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v53),
                (const char *)off_1400B4050[v6],
                v74);
              v70 = WPP_GLOBAL_Control;
            }
            if ( !v79 || v79 == 1753 )
            {
              if ( v70 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v70 + 28) & 1) != 0 && *((_BYTE *)v70 + 25) >= 4u )
              {
                UserDataCount[0] = v75;
                WPP_SF_ll(
                  *((_QWORD *)v70 + 2),
                  0x56u,
                  (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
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
            LODWORD(v74) = v75;
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x57u,
              (__int64)off_1400B4050,
              *(const char **)(*(_QWORD *)(v68 + *(_QWORD *)(a1 + 24) + 8) + v53),
              (const char *)off_1400B4050[v6],
              v74);
            v52 = v77;
            goto LABEL_73;
          }
          v52 = v77;
LABEL_74:
          v77 = v52 + 1;
          v11 = v52 + 1;
          v9 = v52 + 1;
          v95 = v52 + 1;
          v10 = v52 + 1;
          goto LABEL_12;
        }
      }
      if ( v49 == 1722 )
      {
        goto LABEL_127;
      }
      v63 = v49 - 997;
      if ( v63 )
      {
        v64 = v63 - 705;
        if ( v64 && v64 != 15 )
        {
          goto LABEL_142;
        }
        goto LABEL_127;
      }
      v24 = v76;
      LODWORD(v6) = v82;
      WLEventWrite(v42, v82, *(const unsigned __int16 **)(*(_QWORD *)(v76 + *(_QWORD *)(a1 + 24) + 8) + v16), v168);
      if ( v168[0] )
      {
        v98(0LL, v168);
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          *(const char **)(*(_QWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8) + v16),
          (const char *)v168);
      }
      v85 = 1;
    }
  }
  WLEventWrite(
    *(const struct _EVENT_DESCRIPTOR **)(a1 + 24),
    v6,
    v22,
    *(const unsigned __int16 **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11));
  WLEventWrite(
    &WLEvt_NotifySubscriber_Stop,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) + 8LL * v11));
  v58 = v88;
  if ( !*(_QWORD *)&v88 )
  {
    GetSystemTimeAsFileTime(&v88);
    v58 = v88;
    if ( !*(_QWORD *)&v88 )
    {
      GetSystemTimeAsFileTime(&v102);
      v58 = v102;
    }
  }
  v59 = (*(_QWORD *)&v58 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v76 = v59;
  if ( v59 > 0x7FFFFFFF )
  {
    LODWORD(v59) = 0x7FFFFFFF;
  }
  v91[2] = v59;
  DWORD2(v130) = v59;
  LODWORD(v130) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v128);
  v60 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v16 + *(_QWORD *)(v60 + v13 + 8));
  if ( v78 )
  {
    v12 = WPP_GLOBAL_Control;
    v52 = v77;
    goto LABEL_74;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x50u,
      (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      *(const char **)(v16 + *(_QWORD *)(v60 + v13 + 8)));
  }
LABEL_178:
  v96 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v132.Ptr = (ULONGLONG)&v96;
      *(_QWORD *)&v132.Size = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, &v132);
    }
  }
  return v75;
}
