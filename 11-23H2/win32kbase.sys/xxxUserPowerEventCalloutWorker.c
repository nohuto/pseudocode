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
  __int64 v14; // rcx
  unsigned __int64 GlobalTickCount; // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  BOOL v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  NTSTATUS v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  POWER_MONITOR_REQUEST_REASON v51; // ebx
  __int64 v52; // rcx
  int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  _BYTE v67[4]; // [rsp+3Ch] [rbp-75h] BYREF
  POWER_MONITOR_REQUEST_REASON v68[2]; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int64 OutputBuffer; // [rsp+48h] [rbp-69h] BYREF
  __int128 InputBuffer; // [rsp+50h] [rbp-61h] BYREF
  _OWORD v71[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v72; // [rsp+80h] [rbp-31h]
  _QWORD v73[10]; // [rsp+88h] [rbp-29h] BYREF

  memset(v73, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v73[1]);
  v4 = 0;
  v5 = *(_DWORD *)a1;
  v6 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)a1 + 1);
  v73[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v73[4]) = *((_DWORD *)a1 + 2);
  LODWORD(v73[3]) = 16;
  LOBYTE(v73[6]) = -1;
  memset(v71, 0, sizeof(v71));
  v72 = 0LL;
  OutputBuffer = 0LL;
  InputBuffer = 0LL;
  *(_QWORD *)v68 = 0LL;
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
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v67);
          }
          UserSessionSwitchLeaveCrit(v8);
          v24 = ZwPowerInformation(LastSleepTime, 0LL, 0, &OutputBuffer, 8u) == 0;
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v67);
          if ( (!v24 || gSessionCreationTime < OutputBuffer) && !(unsigned int)PowerResumeSuspendEvent(0LL, 1, 1) )
          {
            *(_QWORD *)&v71[0] = 0x2000000000000010LL;
            if ( (int)IsxxxSendMessageBSMSupported() >= 0 )
            {
              xxxSendMessageBSM(v25, 536LL, 7LL, v26, (__int64)v71);
            }
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 )
          {
            goto LABEL_146;
          }
          v12 = 0LL;
          goto LABEL_22;
        case 1u:
          v4 = PostWinlogonMessage(256, v6);
          if ( !v4 )
          {
            PostPlaySoundMessage((__int64)v6);
          }
          goto LABEL_146;
        case 2u:
          if ( !gbNonServiceSession )
          {
            LODWORD(InputBuffer) = 0;
            *(_QWORD *)((char *)&InputBuffer + 4) = 10LL;
            WORD6(InputBuffer) = 0;
            UserSessionSwitchLeaveCrit(v5 - 2);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v67);
          }
          *(_QWORD *)&v71[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported() < 0 )
          {
            goto LABEL_146;
          }
          v22 = 10LL;
          v23 = 536LL;
          break;
        case 3u:
          *(_QWORD *)&v71[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported() < 0 )
          {
            goto LABEL_146;
          }
          v22 = 0LL;
          v23 = 30LL;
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
                if ( *(_DWORD *)(SGDGetUserSessionState(v13) + 2952)
                  || (*(_DWORD *)gpsi & 0x200) != 0
                  && (GlobalTickCount = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 1),
                      GlobalTickCount != CInputGlobals::GetLastInputTime(gpInputGlobals)) )
                {
                  if ( !(unsigned int)PowerIsDisplayRequired(v14) || gbBlockSendInputResets )
                  {
                    if ( gppiScreenSaver )
                    {
                      v16 = *(_DWORD *)(gppiScreenSaver + 12);
                      if ( (v16 & 0x400000) == 0 )
                      {
                        *(_DWORD *)(gppiScreenSaver + 12) = v16 | 0x400000;
                        v17 = *(_QWORD *)(gppiScreenSaver + 336);
                        if ( v17 )
                        {
                          ForegroundBoost::SetForegroundPriority(v17, 1);
                        }
                      }
                    }
                    else if ( qword_1C028D970 && (int)qword_1C028D970() >= 0 && qword_1C028D978 )
                    {
                      qword_1C028D978();
                    }
                  }
                }
                goto LABEL_146;
              }
              if ( v5 == 7 )
              {
                if ( gfSwitchInProgress
                  || *(_DWORD *)(SGDGetUserSessionState(v5 - 6) + 2960)
                  || !*(_DWORD *)(SGDGetUserSessionState(v10) + 2952) )
                {
                  goto LABEL_146;
                }
                PowerDimMonitor(v11);
                if ( !gProtocolType )
                {
                  UpdateDisplayState(2LL, 46, 1);
                }
                if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 )
                {
                  goto LABEL_146;
                }
                v12 = 1LL;
                goto LABEL_22;
              }
LABEL_76:
              v4 = -1073741822;
              goto LABEL_146;
            }
            if ( *(_BYTE *)SGDGetUserGdiSessionState(v5 - 5) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 962);
            }
            if ( gfSwitchInProgress )
            {
              goto LABEL_146;
            }
            v68[1] = (int)v6;
            PowerOffMonitor((unsigned int)v6, (__int64)v73);
            if ( !gProtocolType
              && *(_BYTE *)(SGDGetUserSessionState(v18) + 788)
              && !*(_DWORD *)(SGDGetUserSessionState(v19) + 2956)
              && (int)IsPowerOffGdiSupported() >= 0 )
            {
              PowerOffGdi();
            }
            if ( (int)IsSetTimerCoalescingToleranceSupported() < 0 || v68[1] == MonitorRequestReasonGracePeriod )
            {
              goto LABEL_146;
            }
            v12 = 2LL;
LABEL_22:
            SetTimerCoalescingTolerance(v12);
            goto LABEL_146;
          }
LABEL_100:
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
            if ( *(_DWORD *)(SGDGetUserSessionState(v36) + 3080) )
            {
              UpdateAdaptiveSessionState();
            }
          }
          EnterPowerCrit(v35);
          v38 = SGDGetUserSessionState(v37);
          DisarmPowerWatchdog(*(_QWORD *)(v38 + 728));
          LeavePowerCrit(v39);
          if ( v5 == 12 )
          {
            UserSessionSwitchBlock_End();
          }
          if ( gfSwitchInProgress || *(_DWORD *)(SGDGetUserSessionState(v40) + 2960) )
          {
            goto LABEL_128;
          }
          v68[1] = (int)v6;
          LOBYTE(v68[0]) = gProtocolType == 0;
          if ( *(_DWORD *)(SGDGetUserSessionState(v41) + 2976)
            && LOBYTE(v68[0])
            && v68[1] != MonitorRequestReasonNearProximity )
          {
            if ( v68[1] != MonitorRequestReasonPowerButton || !ShouldEscapeProximity(v42) )
            {
              goto LABEL_130;
            }
            *(_DWORD *)(SGDGetUserSessionState(v42) + 2976) = 0;
          }
          v43 = SGDGetUserSessionState(v42);
          ArmPowerWatchdog(*(_QWORD *)(v43 + 736), 32);
          v44 = ZwPowerInformation(MonitorInvocation, v68, 8u, 0LL, 0);
          *(_DWORD *)(SGDGetUserSessionState(v45) + 748) = v44;
          v47 = SGDGetUserSessionState(v46);
          DisarmPowerWatchdog(*(_QWORD *)(v47 + 736));
          if ( *(_DWORD *)(SGDGetUserSessionState(v48) + 748)
            && *(_DWORD *)(SGDGetUserSessionState(v49) + 748) != 259
            && *(_DWORD *)(SGDGetUserSessionState(v49) + 748) != -1073741823 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1111);
          }
          if ( *(_DWORD *)(SGDGetUserSessionState(v49) + 748) == 259 )
          {
            if ( !*(_BYTE *)(SGDGetUserSessionState(v50) + 752) )
            {
              *(_BYTE *)(SGDGetUserSessionState(v42) + 752) = 1;
              v51 = v68[1];
              *(_DWORD *)(SGDGetUserSessionState(v52) + 756) = v51;
              UserSessionSwitchBlock_Start();
            }
            goto LABEL_130;
          }
          if ( *(_DWORD *)(SGDGetUserSessionState(v50) + 748) != -1073741823 )
          {
            v53 = 0;
            if ( !gbGDIOn && (int)IsPowerOnGdiSupported() >= 0 )
            {
              v55 = SGDGetUserSessionState(v54);
              ArmPowerWatchdog(*(_QWORD *)(v55 + 736), 48);
              PowerOnGdi((__int64)v73, 0LL, 0LL);
              v57 = SGDGetUserSessionState(v56);
              DisarmPowerWatchdog(*(_QWORD *)(v57 + 736));
              v53 = 1;
            }
            PowerOnMonitor((unsigned int)v68[1], (__int64)v73, 0);
            if ( v53 )
            {
              ProcessDelayedSdc((__int64)v73);
            }
LABEL_128:
            if ( (int)IsSetTimerCoalescingToleranceSupported() >= 0 )
            {
              SetTimerCoalescingTolerance(0LL);
            }
          }
LABEL_130:
          EnterPowerCrit(v42);
          v59 = SGDGetUserSessionState(v58);
          --*(_DWORD *)(v59 + 744);
          SGDGetUserSessionState(v60);
          if ( *(_DWORD *)(SGDGetUserSessionState(v61) + 744) )
          {
            v63 = SGDGetUserSessionState(v62);
            ArmPowerWatchdog(*(_QWORD *)(v63 + 728), 16);
          }
          LeavePowerCrit(v62);
          goto LABEL_146;
      }
      xxxSendMessageBSM(v20, v23, v22, v21, (__int64)v71);
      goto LABEL_146;
    }
LABEL_145:
    UpdateAdaptiveSessionState();
    goto LABEL_146;
  }
  switch ( v5 )
  {
    case 9u:
      goto LABEL_145;
    case 0xAu:
      if ( *(_BYTE *)SGDGetUserGdiSessionState(0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1387);
      }
      PowerDisplayBurst((enum POWER_MONITOR_REQUEST_REASON)v6);
      goto LABEL_146;
    case 0xBu:
      if ( !gfSwitchInProgress
        && !*(_DWORD *)(SGDGetUserSessionState(v5 - 11) + 2960)
        && *(_DWORD *)(SGDGetUserSessionState(v64) + 3080) == (_DWORD)v6
        && (!*(_BYTE *)SGDGetUserGdiSessionState(v65) || *(_DWORD *)(SGDGetUserSessionState(v66) + 780)) )
      {
        if ( (_DWORD)v6 == 1 )
        {
          PowerUnDimMonitor(v66);
        }
        else if ( (_DWORD)v6 == 2 )
        {
          PowerDimMonitor(v66);
        }
      }
      goto LABEL_146;
  }
  v9 = v5 - 12;
  switch ( v5 )
  {
    case 0xCu:
      goto LABEL_100;
    case 0xDu:
      if ( !*(_BYTE *)SGDGetUserGdiSessionState(v5 - 13) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1187);
      }
      if ( gfSwitchInProgress )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1189);
      }
      PowerOnSession((enum POWER_MONITOR_REQUEST_REASON)v6, v33, v34);
      goto LABEL_94;
    case 0xEu:
      if ( !*(_BYTE *)SGDGetUserGdiSessionState(v5 - 14) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1171);
      }
      if ( gfSwitchInProgress )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1173);
      }
      PowerOffSession((__int32)v6, v32);
LABEL_94:
      UserSessionSwitchBlock_End();
      goto LABEL_146;
  }
  v9 = v5 - 15;
  if ( v5 != 15 )
  {
    if ( v5 != 16 )
    {
      goto LABEL_76;
    }
    goto LABEL_100;
  }
  if ( !*(_BYTE *)SGDGetUserGdiSessionState(v9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1221);
  }
  if ( gfSwitchInProgress || *(_DWORD *)(SGDGetUserSessionState(v27) + 2960) )
  {
    goto LABEL_146;
  }
  if ( v6 == (struct _EX_RUNDOWN_REF *)1 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v28) + 780) = 1;
    PowerUnDimMonitor(v29);
    v30 = 1LL;
  }
  else
  {
    if ( v6 != (struct _EX_RUNDOWN_REF *)2 )
    {
      if ( v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1251);
      }
      *(_DWORD *)(SGDGetUserSessionState(v28) + 780) = 0;
      goto LABEL_146;
    }
    *(_DWORD *)(SGDGetUserSessionState(v28) + 780) = 1;
    PowerDimMonitor(v31);
    v30 = 2LL;
  }
  UpdateDisplayState(v30, 47, 1);
LABEL_146:
  EtwTraceStopPowerEventCalloutWorker(v5, (char)v6, v4);
  return v4;
}
