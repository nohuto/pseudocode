/*
 * XREFs of ?GetMigrateMonitor@CRecalcState@@AEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetMonitorFromId@CMonitorTopology@@SAPEAUtagMONITOR@@AEBUMonitorId@1@@Z
 *     ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagMONITOR *__fastcall CRecalcState::GetMigrateMonitor(
        CRecalcState *this,
        struct tagWND *a2,
        struct CRecalcContext *a3)
{
  __int64 v6; // rdx
  CMonitorTopology *v7; // rcx
  bool v8; // zf
  struct tagRECT *v9; // rax
  struct tagRECT *v10; // rdx
  const struct CMonitorTopology::MonitorData *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  const struct CMonitorTopology::MonitorData *v15; // r13
  struct tagMONITOR *result; // rax
  __int64 v17; // r9
  char v18; // bl
  char v19; // dl
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // bl
  struct tagRECT v25; // [rsp+50h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1165);
  }
  v6 = *((_QWORD *)a2 + 5);
  v7 = (CMonitorTopology *)*((_QWORD *)this + 2);
  v8 = (*(_BYTE *)(v6 + 31) & 0x20) == 0;
  v9 = (struct tagRECT *)(v6 + 88);
  v10 = (struct tagRECT *)((char *)this + 44);
  if ( v8 )
  {
    v10 = v9;
  }
  v25 = *v10;
  v11 = CMonitorTopology::MonitorDataFromRect(v7, a2, &v25);
  v15 = v11;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    if ( v24 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v24,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v14,
        2u,
        7u,
        0x2Eu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a2);
    }
    *((_DWORD *)a3 + 1) = 2;
    return 0LL;
  }
  result = CMonitorTopology::GetMonitorFromId(
             (const struct CMonitorTopology::MonitorData *)((char *)v11 + 44),
             v12,
             v13,
             v14);
  if ( result )
  {
    return result;
  }
  v18 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v19,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v17,
      4u,
      7u,
      0x2Fu,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  if ( CRecalcState::MinimizeOnMonitorRemove(this, a2, v15, a3) )
  {
    *((_DWORD *)a3 + 1) = 3;
    return 0LL;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v18 = 0;
  }
  LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v21,
      v22,
      4u,
      7u,
      0x30u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  return *(struct tagMONITOR **)(GetDispInfo(v23, v20, v21) + 96);
}
