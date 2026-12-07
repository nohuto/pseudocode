/*
 * XREFs of PowerOnMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?PowerOnMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@W4_POWERON_LOC@@@Z
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     DCompositionForceRender
 *     DrvChangeD3RequestsState
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     EtwTracePowerOnMonitorEnd
 *     EtwTracPowerOnMonitoreBegin
 *     IsSetPointerSupported
 *     PowerUnDimMonitor
 *     SetPointer
 */

char __fastcall PowerOnMonitor(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // ebx
  unsigned int v6; // ebp
  int v7; // r14d
  int v8; // esi
  __int64 v9; // rcx
  char result; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  int Buffer; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v6 = a1;
  v7 = 0;
  v8 = *(_DWORD *)(SGDGetUserSessionState(a1) + 2952);
  result = **(_BYTE **)(SGDGetUserSessionState(v9) + 2896);
  if ( !result )
  {
    EtwTracPowerOnMonitoreBegin(a3, v11, v12);
    InputTraceLogging::Power::PowerOnMonitor(v6, a3);
    if ( !v8 )
    {
      if ( !gProtocolType )
      {
        if ( !*(_DWORD *)(SGDGetUserSessionState(v13) + 2952)
          && !*(_DWORD *)(SGDGetUserSessionState(v14) + 2972)
          && !*(_DWORD *)(SGDGetUserSessionState(v15) + 2976) )
        {
          Buffer = 1;
          ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
          v7 = 1;
        }
        DrvChangeD3RequestsState(0LL);
        UserSessionSwitchBlock_Start();
        if ( gptiCurrent )
        {
          v16 = *((_QWORD *)gptiCurrent + 58);
          if ( v16 )
          {
            v17 = *(_QWORD *)(v16 + 8);
            if ( v17 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v17 + 64LL) & 1) != 0 )
              {
                DCompositionForceRender(1LL, 0LL, 0LL, 0);
              }
            }
          }
        }
        DrvDxgkLogCodePointPacket(13LL, 0, 0, 0);
        if ( grpdeskRitInput && (int)IsSetPointerSupported() >= 0 )
        {
          SetPointer(0LL);
        }
        DisplayRestoreVidPnJournalBegin(v6);
        v19 = SGDGetUserSessionState(v18);
        ArmPowerWatchdog(*(_QWORD *)(v19 + 736), 80);
        DrvSetMonitorPowerState(*((_QWORD *)gpDispInfo + 2), 1, 0, a2);
        v21 = SGDGetUserSessionState(v20);
        DisarmPowerWatchdog(*(_QWORD *)(v21 + 736));
        DisplayRestoreVidPnJournalFinalize(a2);
        if ( qword_1C028DA00 && (int)qword_1C028DA00() >= 0 && qword_1C028DA08 )
        {
          qword_1C028DA08();
        }
        if ( grpdeskRitInput && (int)IsSetPointerSupported() >= 0 )
        {
          SetPointer(1LL);
        }
        UserSessionSwitchBlock_End();
        LOBYTE(v22) = 1;
        DrvChangeD3RequestsState(v22);
      }
      v4 = 1;
    }
    PowerUnDimMonitor(v13);
    if ( *(_DWORD *)(SGDGetUserSessionState(v23) + 3080) == 2 || v4 )
    {
      UpdateDisplayState(1LL, v6, v8 == 0);
    }
    if ( !v8 && grpdeskRitInput && qword_1C028D9F0 && (int)qword_1C028D9F0() >= 0 && qword_1C028D9F8 )
    {
      qword_1C028D9F8();
    }
    if ( v7 )
    {
      Buffer = 3;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
    return EtwTracePowerOnMonitorEnd(a3, v24, v25);
  }
  return result;
}
