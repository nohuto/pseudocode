/*
 * XREFs of ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?PowerEvent@Power@InputTraceLogging@@SAXW4_PSPOWEREVENTTYPE@@_K@Z
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@@Z
 *     ?ShouldEscapeProximity@@YAEXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EnterPowerCrit
 *     EtwTraceIdleActionExpiration
 *     EtwTraceStopPowerEventCalloutWorker
 *     IsPowerOffGdiSupported
 *     IsPowerOnGdiSupported
 *     IsSetTimerCoalescingToleranceSupported
 *     IsxxxSendMessageBSMSupported
 *     LeavePowerCrit
 *     McTemplateK0qxq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     PowerDimMonitor
 *     PowerIsDisplayRequired
 *     PowerOffGdi
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     PowerUnDimMonitor
 *     ProcessDelayedSdc
 *     SetTimerCoalescingTolerance
 *     UserSessionSwitchLeaveCrit
 *     xxxSendMessageBSM
 */

__int64 __fastcall xxxUserPowerEventCalloutWorker(struct _WIN32_POWEREVENT_PARAMETERS *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  struct _EX_RUNDOWN_REF *v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 GlobalTickCount; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  BOOL v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  NTSTATUS v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  POWER_MONITOR_REQUEST_REASON v50; // ebx
  __int64 v51; // rcx
  int v52; // ebx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  _BYTE v66[4]; // [rsp+3Ch] [rbp-75h] BYREF
  POWER_MONITOR_REQUEST_REASON v67[2]; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int64 OutputBuffer; // [rsp+48h] [rbp-69h] BYREF
  __int128 InputBuffer; // [rsp+50h] [rbp-61h] BYREF
  _OWORD v70[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v71; // [rsp+80h] [rbp-31h]
  _QWORD v72[10]; // [rsp+88h] [rbp-29h] BYREF

  memset(v72, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v72[1]);
  v4 = 0;
  v5 = *(_DWORD *)a1;
  v6 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)a1 + 1);
  v72[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v72[4]) = *((_DWORD *)a1 + 2);
  LODWORD(v72[3]) = 16;
  LOBYTE(v72[6]) = -1;
  memset(v70, 0, sizeof(v70));
  v71 = 0LL;
  OutputBuffer = 0LL;
  InputBuffer = 0LL;
  *(_QWORD *)v67 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0qxq_EtwWriteTransfer(v2, &StartPowerEventCalloutWorker, v3, v5, (char)v6, 0);
  }
  if ( !*(_DWORD *)(SGDGetUserSessionState(v2) + 2936) )
  {
    EtwTraceStopPowerEventCalloutWorker(v5, (char)v6, 3221225473LL);
    return 3221225473LL;
  }
  InputTraceLogging::Power::PowerEvent();
  if ( (int)v5 <= 8 )
  {
    if ( v5 != 8 )
    {
      v8 = v5;
      switch ( v5 )
      {
        case 0u:
          if ( !gbNonServiceSession && !(unsigned int)PowerResumeSuspendEvent(0LL, 0, 1) )
          {
            LODWORD(InputBuffer) = 0;
            *(_QWORD *)((char *)&InputBuffer + 4) = 7LL;
            WORD6(InputBuffer) = 0;
            UserSessionSwitchLeaveCrit(v8);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v66);
          }
          UserSessionSwitchLeaveCrit(v8);
          v23 = ZwPowerInformation(LastSleepTime, 0LL, 0, &OutputBuffer, 8u) == 0;
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v66);
          if ( (!v23 || gSessionCreationTime < OutputBuffer) && !(unsigned int)PowerResumeSuspendEvent(0LL, 1, 1) )
          {
            *(_QWORD *)&v70[0] = 0x2000000000000010LL;
            if ( (int)IsxxxSendMessageBSMSupported() >= 0 )
            {
              xxxSendMessageBSM(v24, 536LL, 7LL, v25, (__int64)v70);
            }
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 )
          {
            goto LABEL_145;
          }
          goto LABEL_21;
        case 1u:
          v4 = PostWinlogonMessage(256, v6);
          if ( !v4 )
          {
            PostPlaySoundMessage();
          }
          goto LABEL_145;
        case 2u:
          if ( !gbNonServiceSession )
          {
            LODWORD(InputBuffer) = 0;
            *(_QWORD *)((char *)&InputBuffer + 4) = 10LL;
            WORD6(InputBuffer) = 0;
            UserSessionSwitchLeaveCrit(v5 - 2);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v66);
          }
          *(_QWORD *)&v70[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported() < 0 )
          {
            goto LABEL_145;
          }
          v21 = 10LL;
          v22 = 536LL;
          break;
        case 3u:
          *(_QWORD *)&v70[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported() < 0 )
          {
            goto LABEL_145;
          }
          v21 = 0LL;
          v22 = 30LL;
          break;
        default:
          v9 = v5 - 4;
          if ( v5 != 4 )
          {
            if ( v5 != 5 )
            {
              if ( v5 == 6 )
              {
                if ( CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 2) )
                {
                  EtwTraceIdleActionExpiration(1, giScreenSaveTimeOutMs);
                }
                if ( *(_DWORD *)(SGDGetUserSessionState(v12) + 2952)
                  || (*(_DWORD *)gpsi & 0x200) != 0
                  && (GlobalTickCount = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 1),
                      GlobalTickCount != CInputGlobals::GetLastInputTime(gpInputGlobals)) )
                {
                  if ( !(unsigned int)PowerIsDisplayRequired(v13) || gbBlockSendInputResets )
                  {
                    if ( gppiScreenSaver )
                    {
                      v15 = *(_DWORD *)(gppiScreenSaver + 12);
                      if ( (v15 & 0x400000) == 0 )
                      {
                        *(_DWORD *)(gppiScreenSaver + 12) = v15 | 0x400000;
                        v16 = *(_QWORD *)(gppiScreenSaver + 336);
                        if ( v16 )
                        {
                          ForegroundBoost::SetForegroundPriority(v16, 1);
                        }
                      }
                    }
                    else if ( qword_1C028D970 && (int)qword_1C028D970() >= 0 && qword_1C028D978 )
                    {
                      qword_1C028D978();
                    }
                  }
                }
                goto LABEL_145;
              }
              if ( v5 == 7 )
              {
                if ( gfSwitchInProgress
                  || *(_DWORD *)(SGDGetUserSessionState(v5 - 6) + 2960)
                  || !*(_DWORD *)(SGDGetUserSessionState(v10) + 2952) )
                {
                  goto LABEL_145;
                }
                PowerDimMonitor(v11);
                if ( !gProtocolType )
                {
                  UpdateDisplayState(2LL, 46, 1);
                }
                if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 )
                {
                  goto LABEL_145;
                }
                goto LABEL_21;
              }
LABEL_75:
              v4 = -1073741822;
              goto LABEL_145;
            }
            if ( *(_BYTE *)SGDGetUserGdiSessionState(v5 - 5) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 962);
            }
            if ( gfSwitchInProgress )
            {
              goto LABEL_145;
            }
            v67[1] = (int)v6;
            PowerOffMonitor((unsigned int)v6, (__int64)v72);
            if ( !gProtocolType
              && *(_BYTE *)(SGDGetUserSessionState(v17) + 788)
              && !*(_DWORD *)(SGDGetUserSessionState(v18) + 2956)
              && (int)IsPowerOffGdiSupported() >= 0 )
            {
              PowerOffGdi();
            }
            if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 || v67[1] == MonitorRequestReasonGracePeriod )
            {
              goto LABEL_145;
            }
LABEL_21:
            SetTimerCoalescingTolerance();
            goto LABEL_145;
          }
LABEL_99:
          if ( *(_BYTE *)SGDGetUserGdiSessionState(v9) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1005);
          }
          if ( v5 == 16 )
          {
            CInputGlobals::UpdateLastInputTime(
              gpInputGlobals,
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              5);
            CitpLastInputUpdate(
              0x20u,
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
            if ( *(_DWORD *)(SGDGetUserSessionState(v35) + 3080) )
            {
              UpdateAdaptiveSessionState();
            }
          }
          EnterPowerCrit(v34);
          v37 = SGDGetUserSessionState(v36);
          DisarmPowerWatchdog(*(_QWORD *)(v37 + 728));
          LeavePowerCrit(v38);
          if ( v5 == 12 )
          {
            UserSessionSwitchBlock_End();
          }
          if ( gfSwitchInProgress || *(_DWORD *)(SGDGetUserSessionState(v39) + 2960) )
          {
            goto LABEL_127;
          }
          v67[1] = (int)v6;
          LOBYTE(v67[0]) = gProtocolType == 0;
          if ( *(_DWORD *)(SGDGetUserSessionState(v40) + 2976)
            && LOBYTE(v67[0])
            && v67[1] != MonitorRequestReasonNearProximity )
          {
            if ( v67[1] != MonitorRequestReasonPowerButton || !ShouldEscapeProximity(v41) )
            {
              goto LABEL_129;
            }
            *(_DWORD *)(SGDGetUserSessionState(v41) + 2976) = 0;
          }
          v42 = SGDGetUserSessionState(v41);
          ArmPowerWatchdog(*(_QWORD *)(v42 + 736), 32);
          v43 = ZwPowerInformation(MonitorInvocation, v67, 8u, 0LL, 0);
          *(_DWORD *)(SGDGetUserSessionState(v44) + 748) = v43;
          v46 = SGDGetUserSessionState(v45);
          DisarmPowerWatchdog(*(_QWORD *)(v46 + 736));
          if ( *(_DWORD *)(SGDGetUserSessionState(v47) + 748)
            && *(_DWORD *)(SGDGetUserSessionState(v48) + 748) != 259
            && *(_DWORD *)(SGDGetUserSessionState(v48) + 748) != -1073741823 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1111);
          }
          if ( *(_DWORD *)(SGDGetUserSessionState(v48) + 748) == 259 )
          {
            if ( !*(_BYTE *)(SGDGetUserSessionState(v49) + 752) )
            {
              *(_BYTE *)(SGDGetUserSessionState(v41) + 752) = 1;
              v50 = v67[1];
              *(_DWORD *)(SGDGetUserSessionState(v51) + 756) = v50;
              UserSessionSwitchBlock_Start();
            }
            goto LABEL_129;
          }
          if ( *(_DWORD *)(SGDGetUserSessionState(v49) + 748) != -1073741823 )
          {
            v52 = 0;
            if ( !gbGDIOn && (int)IsPowerOnGdiSupported() >= 0 )
            {
              v54 = SGDGetUserSessionState(v53);
              ArmPowerWatchdog(*(_QWORD *)(v54 + 736), 48);
              PowerOnGdi();
              v56 = SGDGetUserSessionState(v55);
              DisarmPowerWatchdog(*(_QWORD *)(v56 + 736));
              v52 = 1;
            }
            PowerOnMonitor((unsigned int)v67[1], (__int64)v72, 0);
            if ( v52 )
            {
              ProcessDelayedSdc();
            }
LABEL_127:
            if ( (int)IsSetTimerCoalescingToleranceSupported() >= 0 )
            {
              SetTimerCoalescingTolerance();
            }
          }
LABEL_129:
          EnterPowerCrit(v41);
          v58 = SGDGetUserSessionState(v57);
          --*(_DWORD *)(v58 + 744);
          SGDGetUserSessionState(v59);
          if ( *(_DWORD *)(SGDGetUserSessionState(v60) + 744) )
          {
            v62 = SGDGetUserSessionState(v61);
            ArmPowerWatchdog(*(_QWORD *)(v62 + 728), 16);
          }
          LeavePowerCrit(v61);
          goto LABEL_145;
      }
      xxxSendMessageBSM(v19, v22, v21, v20, (__int64)v70);
      goto LABEL_145;
    }
LABEL_144:
    UpdateAdaptiveSessionState();
    goto LABEL_145;
  }
  switch ( v5 )
  {
    case 9u:
      goto LABEL_144;
    case 0xAu:
      if ( *(_BYTE *)SGDGetUserGdiSessionState(0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1387);
      }
      PowerDisplayBurst((enum POWER_MONITOR_REQUEST_REASON)v6);
      goto LABEL_145;
    case 0xBu:
      if ( !gfSwitchInProgress
        && !*(_DWORD *)(SGDGetUserSessionState(v5 - 11) + 2960)
        && *(_DWORD *)(SGDGetUserSessionState(v63) + 3080) == (_DWORD)v6
        && (!*(_BYTE *)SGDGetUserGdiSessionState(v64) || *(_DWORD *)(SGDGetUserSessionState(v65) + 780)) )
      {
        if ( (_DWORD)v6 == 1 )
        {
          PowerUnDimMonitor(v65);
        }
        else if ( (_DWORD)v6 == 2 )
        {
          PowerDimMonitor(v65);
        }
      }
      goto LABEL_145;
  }
  v9 = v5 - 12;
  switch ( v5 )
  {
    case 0xCu:
      goto LABEL_99;
    case 0xDu:
      if ( !*(_BYTE *)SGDGetUserGdiSessionState(v5 - 13) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1187);
      }
      if ( gfSwitchInProgress )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1189);
      }
      PowerOnSession((enum POWER_MONITOR_REQUEST_REASON)v6, v32, v33);
      goto LABEL_93;
    case 0xEu:
      if ( !*(_BYTE *)SGDGetUserGdiSessionState(v5 - 14) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1171);
      }
      if ( gfSwitchInProgress )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1173);
      }
      PowerOffSession((__int32)v6, v31);
LABEL_93:
      UserSessionSwitchBlock_End();
      goto LABEL_145;
  }
  v9 = v5 - 15;
  if ( v5 != 15 )
  {
    if ( v5 != 16 )
    {
      goto LABEL_75;
    }
    goto LABEL_99;
  }
  if ( !*(_BYTE *)SGDGetUserGdiSessionState(v9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1221);
  }
  if ( gfSwitchInProgress || *(_DWORD *)(SGDGetUserSessionState(v26) + 2960) )
  {
    goto LABEL_145;
  }
  if ( v6 == (struct _EX_RUNDOWN_REF *)1 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v27) + 780) = 1;
    PowerUnDimMonitor(v28);
    v29 = 1LL;
  }
  else
  {
    if ( v6 != (struct _EX_RUNDOWN_REF *)2 )
    {
      if ( v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1251);
      }
      *(_DWORD *)(SGDGetUserSessionState(v27) + 780) = 0;
      goto LABEL_145;
    }
    *(_DWORD *)(SGDGetUserSessionState(v27) + 780) = 1;
    PowerDimMonitor(v30);
    v29 = 2LL;
  }
  UpdateDisplayState(v29, 47, 1);
LABEL_145:
  EtwTraceStopPowerEventCalloutWorker(v5, (char)v6, v4);
  return v4;
}
