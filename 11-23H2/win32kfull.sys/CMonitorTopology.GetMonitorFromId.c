/*
 * XREFs of ?GetMonitorFromId@CMonitorTopology@@SAPEAUtagMONITOR@@AEBUMonitorId@1@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@AEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@@Z
 *     ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callees:
 *     AreHashesEqual
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct tagMONITOR *__fastcall CMonitorTopology::GetMonitorFromId(
        const struct CMonitorTopology::MonitorId *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CMonitorTopology *v5; // rdi
  __int64 v6; // rbp
  unsigned int v7; // esi
  char v9; // bl

  if ( *((_BYTE *)a1 + 21) )
  {
    v5 = qword_1C0364368;
    v6 = 0LL;
    v7 = 0;
    if ( *((_DWORD *)qword_1C0364368 + 2) )
    {
      while ( !AreHashesEqual((char *)v5 + 72 * v7 + 60, a1) )
      {
        v5 = qword_1C0364368;
        if ( ++v7 >= *((_DWORD *)qword_1C0364368 + 2) )
        {
          return (struct tagMONITOR *)v6;
        }
      }
      v6 = ValidateHmonitor(*((_QWORD *)v5 + 9 * v7 + 2));
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 264);
      }
    }
    return (struct tagMONITOR *)v6;
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        a4,
        3u,
        7u,
        0xEu,
        (LPGUID)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids);
    }
    return 0LL;
  }
}
