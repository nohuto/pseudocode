/*
 * XREFs of ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetMonitorFromId@CMonitorTopology@@SAPEAUtagMONITOR@@AEBUMonitorId@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _GetProp
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRecalcState::xxxFullscreenRestore(
        CRecalcState *this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3,
        struct CRecalcContext *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // bl
  struct tagMONITOR *MonitorFromId; // r12
  char v13; // bl
  char v14; // dl
  __int64 v15; // r9
  struct CRecalcContext *v16; // r13
  __int64 Prop; // rax
  __int64 v18; // r9
  unsigned int v19; // r12d
  char v20; // dl
  int v21; // ecx
  char v22; // dl
  __int128 v23; // xmm1
  __int64 v24; // rdx
  __int128 v25; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v26[4]; // [rsp+50h] [rbp-48h] BYREF

  if ( !*((_BYTE *)this + 61) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 858);
  }
  if ( *((_QWORD *)a2 + 2) != gptiCurrent )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
  }
  if ( !IsNonImmersiveBand((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 860);
  }
  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 861);
  }
  v10 = *((_QWORD *)a2 + 5);
  if ( (*(_BYTE *)(v10 + 20) & 0x40) != 0 )
  {
    if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v9,
          2u,
          7u,
          0x1Bu,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
      }
      return;
    }
    MonitorFromId = CMonitorTopology::GetMonitorFromId(
                      (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 9) + 44LL),
                      v7,
                      v8,
                      v9);
    v13 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)WPP_GLOBAL_Control,
        4u,
        7u,
        0x1Cu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
    AdvancedWindowPos::xxxMigrateWindow(a2, (__int64)MonitorFromId, a3, 2u, (int *)a4 + 2);
    v16 = a4;
  }
  else
  {
    v13 = 1;
    Prop = GetProp((__int64)a2, atomCheckpointProp, 1u);
    v19 = 0;
    if ( Prop && (*(_DWORD *)(Prop + 48) & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v18,
          4u,
          7u,
          0x1Du,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
      }
      v19 = 1;
      v21 = 343;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v18,
          4u,
          7u,
          0x1Eu,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
      }
      v21 = 347;
    }
    v16 = a4;
    v23 = *(_OWORD *)((char *)this + 28);
    v24 = *((_QWORD *)this + 9);
    v25 = *(_OWORD *)((char *)this + 44);
    v26[0] = v23;
    AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v24, v19, (__int64)v26, (__int64)&v25, v21, (int *)a4 + 2);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x40) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = 0;
    }
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v15,
        2u,
        7u,
        0x1Fu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
  }
  *((_DWORD *)v16 + 1) = 5;
  *((_DWORD *)v16 + 9) = *(_DWORD *)(*((_QWORD *)this + 2) + 4LL);
}
