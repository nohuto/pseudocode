/*
 * XREFs of ?ShouldMinimizeOnMonitorRemove@DesktopRecalcSettings@@YA_NXZ
 * Callers:
 *     ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     Feature_Emrbspi__private_ReportDeviceUsage
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

bool __fastcall DesktopRecalcSettings::ShouldMinimizeOnMonitorRemove(DesktopRecalcSettings *this)
{
  int v1; // r10d
  bool v2; // bl
  char v3; // r8
  char v4; // dl
  const char *v5; // r9

  Feature_Emrbspi__private_ReportDeviceUsage();
  v1 = *(_DWORD *)UPDWORDPointer(8234LL);
  v2 = v1 == 0;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v4 || v3 )
  {
    v5 = "Minimize";
    if ( v1 )
    {
      v5 = "Migrate";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v4,
      v3,
      gFullLog,
      5u,
      7u,
      0x54u,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      v5);
  }
  return v2;
}
