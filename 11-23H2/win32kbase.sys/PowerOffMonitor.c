/*
 * XREFs of PowerOffMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PowerOffMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     PostWinlogonMessage
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall PowerOffMonitor(__int64 a1, __int64 a2)
{
  int v3; // ebx
  enum POWER_MONITOR_REQUEST_REASON v4; // edi
  int v5; // esi
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  int Buffer; // [rsp+90h] [rbp+40h] BYREF
  int v16; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0;
  v3 = 0;
  v14 = 0LL;
  v4 = (int)a1;
  v16 = 0;
  v5 = 0;
  v6 = *(_DWORD *)(SGDGetUserSessionState(a1) + 2952);
  if ( *(_DWORD *)(SGDGetUserSessionState(v7) + 2952)
    || *(_DWORD *)(SGDGetUserSessionState(v8) + 2972)
    || *(_DWORD *)(SGDGetUserSessionState(v9) + 2976) )
  {
    InputTraceLogging::Power::PowerOffMonitor(v4);
    if ( !gProtocolType )
    {
      if ( v4 != MonitorRequestReasonGracePeriod && v4 != MonitorRequestReasonNearProximity )
      {
        Buffer = 2;
        ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        v5 = 1;
      }
      UserSessionSwitchBlock_Start();
      if ( gfIsFadingInProgress
        || !grpdeskRitInput
        || (v3 = 1, gfIsFadingInProgress = 1, !qword_1C028D980)
        || (int)qword_1C028D980() < 0
        || qword_1C028D988 && (int)qword_1C028D988(&v13, &v14, &v16) >= 0 )
      {
        v12 = v14;
      }
      else
      {
        v12 = 0LL;
        v14 = 0LL;
      }
      if ( v16 )
      {
        UserSessionSwitchLeaveCrit(v11);
        if ( qword_1C028D990 && (int)qword_1C028D990() >= 0 && qword_1C028D998 )
        {
          qword_1C028D998(v13, v14, 167LL, 0LL);
        }
        DrvDxgkLogCodePointPacket(14LL, v14 != 0, 0, 0);
        LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&Buffer);
      }
      else
      {
        DrvDxgkLogCodePointPacket(14LL, v12 != 0, 0, 0);
      }
      if ( qword_1C028D9A0 && (int)qword_1C028D9A0() >= 0 && qword_1C028D9A8 )
      {
        qword_1C028D9A8();
      }
      DrvSetMonitorPowerState(*((_QWORD *)gpDispInfo + 2), 4, 1, a2);
      if ( v14 && qword_1C028D9D0 && (int)qword_1C028D9D0() >= 0 && qword_1C028D9D8 )
      {
        qword_1C028D9D8(v14);
      }
      if ( v3 )
      {
        gfIsFadingInProgress = 0;
      }
      UserSessionSwitchBlock_End();
    }
    if ( v4 != MonitorRequestReasonGracePeriod && v4 != MonitorRequestReasonNearProximity )
    {
      *(_QWORD *)(SGDGetUserSessionState((unsigned __int64)SharedUserData.TickCountMultiplier << 32) + 3040) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32) * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    }
    UpdateDisplayState(0LL, v4, v6);
    if ( gppiScreenSaver )
    {
      PostWinlogonMessage(1029, 0LL);
    }
    if ( v5 )
    {
      Buffer = 0;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
  }
  else if ( v4 == MonitorRequestReasonNearProximity )
  {
    SetProximityBlocking(v10);
  }
}
