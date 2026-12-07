/*
 * XREFs of ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??0PoWin32CalloutDeadlockTracker@@QEAA@W4_POPWIN32CALLOUT_WATCHDOG_STATE_INDEX@@@Z
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ??1PoWin32CalloutDeadlockTracker@@QEAA@XZ
 *     ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvStopPresenterView
 *     EnterPowerCrit
 *     EtwTraceWinlogonSleepEndEvent
 *     EtwTraceWinlogonSleepStartEvent
 *     IsPowerOffGdiSupported
 *     IsPowerOnGdiSupported
 *     IsxxxSendMessageBSMSupported
 *     LeavePowerCrit
 *     McTemplateK0dq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerOffGdi
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     ProcessDelayedSdc
 *     RIMSetSystemInputMode
 *     UserSessionSwitchLeaveCrit
 *     xxxSendMessageBSM
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 */

__int64 xxxUserPowerStateCalloutWorker(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // r13d
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  NTSTATUS v38; // ebx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  struct _EX_RUNDOWN_REF *v48; // rax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  struct _EX_RUNDOWN_REF *v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rbx
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r9
  int v84; // edx
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // r9
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // r9
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  struct _EX_RUNDOWN_REF *v97; // rax
  __int64 v98; // rcx
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  int v102; // edi
  __int64 v103; // rcx
  signed __int32 v105[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  _BYTE SystemInformation_4[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v110; // [rsp+80h] [rbp-88h]
  signed int v111; // [rsp+90h] [rbp-78h] BYREF
  struct _EX_RUNDOWN_REF v112; // [rsp+98h] [rbp-70h] BYREF
  __int64 v113; // [rsp+A0h] [rbp-68h]
  __int128 InputBuffer; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v115[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v116[10]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v117[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v118; // [rsp+148h] [rbp+40h]

  memset(v116, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v116[1]);
  v116[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v116[3]) = 17;
  LOBYTE(v116[6]) = -1;
  v1 = *(unsigned int *)(SGDGetUserSessionState(v0) + 3224);
  v118 = 0LL;
  LODWORD(v116[4]) = v1;
  memset(v117, 0, sizeof(v117));
  InputBuffer = 0LL;
  v113 = 0LL;
  v4 = *(_DWORD *)(SGDGetUserSessionState(v1) + 3224);
  SystemInformation_8 = 0LL;
  v110 = 0LL;
  memset(v115, 0, sizeof(v115));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v2, &StartPowerStateCalloutWorker, v3, v4, OutputBufferLength);
  }
  if ( !qword_1C028D960 )
  {
    v5 = -1073741637;
    goto LABEL_107;
  }
  v5 = qword_1C028D960();
  if ( v5 < 0 )
  {
LABEL_107:
    v85 = 5LL;
    goto LABEL_108;
  }
  if ( !qword_1C028D968 )
  {
    v5 = -1073741637;
    goto LABEL_105;
  }
  v7 = qword_1C028D968();
  v5 = v7;
  if ( v7 < 0 )
  {
LABEL_105:
    v85 = 6LL;
LABEL_108:
    v84 = v5;
    goto LABEL_109;
  }
  if ( !*(_DWORD *)(SGDGetUserSessionState(v6) + 2936) )
  {
    v5 = -2143420409;
    goto LABEL_110;
  }
  if ( v4 <= 10 )
  {
    if ( v4 == 10 )
    {
      if ( *(_BYTE *)SGDGetUserGdiSessionState(v8) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3663);
      }
      v75 = *(_DWORD *)(SGDGetUserSessionState(v74) + 2952);
      v77 = SGDGetUserSessionState(v76);
      *(_DWORD *)(v77 + 3152) = *(_DWORD *)(v77 + 3152) & 0xFFFFFFDF | (v75 != 0 ? 0x20 : 0);
      PowerOffMonitor(19LL, (__int64)v116);
      if ( (int)IsPowerOffGdiSupported() >= 0 )
      {
        PowerOffGdi();
      }
      goto LABEL_72;
    }
    if ( v4 == 1 )
    {
      EnterPowerCrit(0LL);
      v72 = *((_QWORD *)gptiCurrent + 93);
      *(_QWORD *)(SGDGetUserSessionState(v73) + 3160) = v72;
      goto LABEL_71;
    }
    v10 = (unsigned int)(v4 - 2);
    if ( v4 != 2 )
    {
      if ( v4 == 3 )
      {
        if ( *(_DWORD *)(SGDGetUserSessionState((unsigned int)(v4 - 3)) + 3212) == 5 )
        {
          LODWORD(InputBuffer) = 3;
        }
        else
        {
          LODWORD(InputBuffer) = *(_DWORD *)(SGDGetUserSessionState(v37) + 3208);
        }
        if ( !(unsigned int)PowerResumeSuspendEvent(1LL, 0, 0) )
        {
          *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
          WORD6(InputBuffer) = 256;
          UserSessionSwitchLeaveCrit(v8);
          PoWin32CalloutDeadlockTracker::PoWin32CalloutDeadlockTracker(&v111, 2u);
          v38 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
          PoWin32CalloutDeadlockTracker::~PoWin32CalloutDeadlockTracker((PoWin32CalloutDeadlockTracker *)&v111);
          if ( v38 < 0 )
          {
            AddPowerStateLogEntry(8LL, v38);
          }
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)SystemInformation_4);
        }
      }
      else
      {
        v8 = (unsigned int)(v4 - 5);
        if ( v4 != 5 )
        {
          if ( v4 == 6 )
          {
            if ( qword_1C028D8A0 && (int)qword_1C028D8A0() >= 0 && qword_1C028D8A8 )
            {
              qword_1C028D8A8();
            }
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0, 0) )
            {
              LODWORD(InputBuffer) = 0;
              *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
              WORD6(InputBuffer) = 1;
              UserSessionSwitchLeaveCrit(v8);
              v11 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
              if ( v11 < 0 )
              {
                AddPowerStateLogEntry(8LL, v11);
              }
              LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)SystemInformation_4);
            }
          }
          goto LABEL_110;
        }
        CInputGlobals::UpdateLastInputTime(
          gpInputGlobals,
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          6);
        if ( !*(_BYTE *)(SGDGetUserSessionState(v12) + 712) )
        {
          RIMSetSystemInputMode(0);
        }
        v14 = *(_DWORD *)(SGDGetUserSessionState(v13) + 3212);
        if ( *(_DWORD *)SGDGetUserSessionState(v15) )
        {
          if ( v14 == 5 )
          {
            memset((char *)v115 + 12, 0, 20);
            *(_QWORD *)&v110 = v115;
            *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
            *((_QWORD *)&v110 + 1) = 32LL;
            *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
            LODWORD(v115[1]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
            *(_QWORD *)&v115[0] = 0x100000004LL;
            DWORD2(v115[0]) = 4;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
          }
          EtwTraceWinlogonSleepEndEvent(1LL, v16, v17);
          AddPowerStateLogEntry(3LL, 262);
          v113 = 0LL;
          v112.Count = 0x100000000LL;
          LOBYTE(v18) = 1;
          v19 = xxxSendWinlogonPowerMessage(v18, 262, &v112);
          AddPowerStateLogEntry(4LL, v19);
          EtwTraceWinlogonSleepEndEvent(0LL, v20, v21);
          if ( v14 == 5 )
          {
            v22 = v110;
            *(_DWORD *)(v110 + 16) |= 1u;
            *(_DWORD *)(v22 + 8) = 4;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
          }
        }
        if ( (int)IsPowerOnGdiSupported() >= 0 )
        {
          PowerOnGdi((__int64)v116, 1LL, 5LL);
        }
        *(_DWORD *)(SGDGetUserSessionState(v23) + 2960) = 0;
        _InterlockedOr(v105, 0);
        if ( *(_DWORD *)(SGDGetUserSessionState(v24) + 2876) )
        {
          *(_DWORD *)(SGDGetUserSessionState(v25) + 2884) = 1;
          v27 = *(_DWORD *)(SGDGetUserSessionState(v26) + 2880);
          *(_DWORD *)(SGDGetUserSessionState(v28) + 2888) = v27;
          EnterPowerCrit(v29);
          *(_DWORD *)(SGDGetUserSessionState(v30) + 2876) = 0;
          *(_DWORD *)(SGDGetUserSessionState(v31) + 2880) = 0;
          LeavePowerCrit(v32);
          PoSetUserPresent(v27);
        }
        else
        {
          *(_DWORD *)(SGDGetUserSessionState(v25) + 2964) = 1;
        }
        *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
        memset((char *)v115 + 12, 0, 20);
        *(_QWORD *)&v110 = v115;
        *((_QWORD *)&v110 + 1) = 32LL;
        *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
        LODWORD(v115[1]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
        *(_QWORD *)&v115[0] = 0x100000004LL;
        DWORD2(v115[0]) = 6;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
        if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 1, 0) && (int)IsxxxSendMessageBSMSupported() >= 0 )
        {
          *(_QWORD *)&v117[0] = 0x2000000000000010LL;
          if ( !(unsigned int)xxxSendMessageBSM(v33, 536LL, 18LL, v34, (__int64)v117) )
          {
            AddPowerStateLogEntry(7LL, 18);
          }
        }
        v35 = SGDGetUserSessionState(v33);
        *(_DWORD *)(v35 + 12616) |= 2u;
        v36 = v110;
        *(_DWORD *)(v110 + 16) |= 1u;
        *(_DWORD *)(v36 + 8) = 6;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
      }
LABEL_72:
      v5 = v7;
      goto LABEL_110;
    }
    *(_DWORD *)(SGDGetUserSessionState(v10) + 2960) = 1;
    _InterlockedOr(v105, 0);
    if ( !*(_BYTE *)(SGDGetUserSessionState(v39) + 712) )
    {
      RIMSetSystemInputMode(2);
    }
    if ( !*(_BYTE *)SGDGetUserGdiSessionState(v40) )
    {
      v42 = SGDGetUserSessionState(v41);
      PowerOffMonitor(*(unsigned int *)(v42 + 3228), (__int64)v116);
    }
    *(_DWORD *)(SGDGetUserSessionState(0xFFFFF78000000004uLL) + 2992) = (SharedUserData.TickCountQuad
                                                                       * SharedUserData.TickCountMultiplier) >> 24;
    v45 = *(unsigned int *)SGDGetUserSessionState(v43);
    if ( (_DWORD)v45 != gServiceSessionId )
    {
      EtwTraceWinlogonSleepStartEvent(1LL, v44, v46);
      AddPowerStateLogEntry(3LL, 1);
      v48 = (struct _EX_RUNDOWN_REF *)SGDGetUserSessionState(v47);
      LOBYTE(v49) = 1;
      v50 = xxxSendWinlogonPowerMessage(v49, 262, v48 + 401);
      AddPowerStateLogEntry(4LL, v50);
      EtwTraceWinlogonSleepStartEvent(0LL, v51, v52);
    }
    LOBYTE(v45) = 1;
    if ( !(unsigned int)PowerResumeSuspendEvent(v45, 1, 0) && (int)IsxxxSendMessageBSMSupported() >= 0 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v53) + 3168) = 16;
      *(_DWORD *)(SGDGetUserSessionState(v54) + 3172) = 536870952;
      v56 = SGDGetUserSessionState(v55);
      if ( !(unsigned int)xxxSendMessageBSM(v57, 536LL, 4LL, v58, v56 + 3168) )
      {
        AddPowerStateLogEntry(7LL, 4);
      }
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v53) + 3212) == 5 )
    {
      if ( gProtocolType )
      {
LABEL_69:
        EnterPowerCrit(v59);
        *(_QWORD *)(SGDGetUserSessionState(v70) + 3160) = 0LL;
LABEL_71:
        LeavePowerCrit(v71);
        goto LABEL_72;
      }
      if ( (*(_DWORD *)(SGDGetUserSessionState(v59) + 3216) & 8) != 0 )
      {
        if ( DrvStopPresenterView(v61) )
        {
          if ( grpdeskRitInput )
          {
            v69 = xxxUserSetDisplayConfig(
                    0,
                    0LL,
                    0x88Fu,
                    0,
                    (__int64)grpdeskRitInput,
                    0,
                    0LL,
                    0LL,
                    0LL,
                    (__int64)v116,
                    0LL);
            if ( v69 < 0 )
            {
              AddPowerStateLogEntry(9LL, v69);
            }
          }
        }
      }
      else
      {
        EtwTraceWinlogonSleepEndEvent(1LL, v60, v62);
        AddPowerStateLogEntry(3LL, 259);
        v64 = (struct _EX_RUNDOWN_REF *)SGDGetUserSessionState(v63);
        LOBYTE(v65) = 1;
        v66 = xxxSendWinlogonPowerMessage(v65, 259, v64 + 401);
        AddPowerStateLogEntry(4LL, v66);
        EtwTraceWinlogonSleepEndEvent(0LL, v67, v68);
      }
    }
    if ( !gProtocolType && (int)IsPowerOffGdiSupported() >= 0 )
    {
      PowerOffGdi();
    }
    goto LABEL_69;
  }
  if ( v4 == 11 )
  {
    if ( *(_BYTE *)SGDGetUserGdiSessionState(0LL) )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3683);
    }
    v102 = 0;
    if ( (int)IsPowerOnGdiSupported() >= 0 )
    {
      PowerOnGdi((__int64)v116, 0LL, 2LL);
      v102 = 1;
    }
    v8 = *(unsigned int *)(SGDGetUserSessionState(v103) + 3152);
    if ( (v8 & 0x20) != 0 )
    {
      PowerOnMonitor(19LL, (__int64)v116, 2u);
    }
    if ( v102 )
    {
      ProcessDelayedSdc((__int64)v116);
    }
  }
  else if ( v4 == 12 )
  {
    if ( *(_BYTE *)SGDGetUserGdiSessionState((unsigned int)(v4 - 12)) )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3229);
    }
    PowerOffMonitor(20LL, (__int64)v116);
  }
  else
  {
    v8 = (unsigned int)(v4 - 13);
    if ( v4 == 13 )
    {
      if ( *(_BYTE *)SGDGetUserGdiSessionState(v8) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3248);
      }
      v8 = *(unsigned int *)SGDGetUserSessionState(v94);
      if ( (_DWORD)v8 != gServiceSessionId )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v95, v9);
        AddPowerStateLogEntry(3LL, 263);
        v97 = (struct _EX_RUNDOWN_REF *)SGDGetUserSessionState(v96);
        LOBYTE(v98) = 1;
        v99 = xxxSendWinlogonPowerMessage(v98, 263, v97 + 401);
        AddPowerStateLogEntry(4LL, v99);
        EtwTraceWinlogonSleepStartEvent(0LL, v100, v101);
      }
      goto LABEL_72;
    }
    if ( v4 != 14 || (int)IsxxxSendMessageBSMSupported() < 0 )
    {
      goto LABEL_110;
    }
    *(_DWORD *)(SGDGetUserSessionState(v8) + 3168) = 16;
    if ( *(_DWORD *)(SGDGetUserSessionState(v78) + 3212) == 5 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v79) + 3172) = 536870952;
      v81 = SGDGetUserSessionState(v80);
      if ( (unsigned int)xxxSendMessageBSM(v82, 536LL, 4LL, v83, v81 + 3168) )
      {
        goto LABEL_110;
      }
      v84 = 4;
      v85 = 7LL;
      goto LABEL_109;
    }
    *(_DWORD *)(SGDGetUserSessionState(v79) + 3172) = 0x20000000;
    v87 = SGDGetUserSessionState(v86);
    if ( !(unsigned int)xxxSendMessageBSM(v88, 536LL, 18LL, v89, v87 + 3168) )
    {
      AddPowerStateLogEntry(7LL, 18);
    }
    v91 = SGDGetUserSessionState(v90);
    if ( !(unsigned int)xxxSendMessageBSM(v92, 536LL, 7LL, v93, v91 + 3168) )
    {
      v84 = 7;
      v85 = 7LL;
LABEL_109:
      AddPowerStateLogEntry(v85, v84);
    }
  }
LABEL_110:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v5;
    McTemplateK0dq_EtwWriteTransfer(v8, &StopPowerStateCalloutWorker, v9, v4, OutputBufferLength);
  }
  return (unsigned int)v5;
}
