/*
 * XREFs of ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callees:
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 *     xxxNotifyMonitorChanged
 */

void __fastcall CRecalcState::xxxImmersiveZBandDpiChange(CRecalcState *this, struct tagWND *a2)
{
  char v3; // bp
  char v4; // dl
  char v5; // r8
  __int64 *v6; // rbx
  __int16 WindowDpiLastNotify; // ax
  __int16 v8; // r9
  char v9; // dl
  int v10; // r9d
  __int64 v11; // r10
  char v12; // dl
  char v13; // r8
  GUID *v14; // r11
  __int64 v15; // r9
  char v16; // dl
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 MessageFlags; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+30h] [rbp-78h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+40h] [rbp-68h]
  int v22; // [rsp+48h] [rbp-60h]
  struct tagBWL *v23; // [rsp+B0h] [rbp+8h] BYREF

  v23 = this;
  if ( *((_QWORD *)a2 + 2) != gptiCurrent )
  {
    LODWORD(v23) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1009);
  }
  if ( IsNonImmersiveBand((__int64)a2) )
  {
    LODWORD(v23) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1010);
  }
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    v21 = *(_QWORD *)a2;
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      gFullLog,
      v17,
      MessageFlags,
      v19,
      (__int64)MessageGuid);
  }
  v6 = (__int64 *)MonitorFromRect((RECT *)(*((_QWORD *)a2 + 5) + 88LL), 0, *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL));
  if ( v6 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
    if ( v8 != WindowDpiLastNotify )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = GetWindowDpiLastNotify((__int64)a2);
        LODWORD(v21) = v10;
        WPP_RECORDER_AND_TRACE_SF_dd(*(_QWORD *)(v11 + 24), v12, v13, gFullLog, 4u, 7u, 0x23u, v14, v21, v22);
      }
      v23 = 0LL;
      if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)a2, v6, &v23, 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v16 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v3 = 0;
        }
        if ( v16 || v3 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v3,
            v15,
            5u,
            7u,
            0x24u,
            (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
        }
        xxxNotifyMonitorChanged(a2, (struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL), v23, 0);
      }
    }
  }
}
