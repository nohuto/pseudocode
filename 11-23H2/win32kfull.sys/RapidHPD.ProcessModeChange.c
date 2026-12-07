/*
 * XREFs of ?ProcessModeChange@RapidHPD@@YA_NW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callees:
 *     ??0CRapidHpdInfo@@AEAA@PEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?RapidHpdModeChange@DesktopRecalc@InputTraceLogging@@SAXH@Z
 *     ?ResetTimer@CRapidHpdInfo@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall RapidHPD::ProcessModeChange(CRapidHpdInfo *a1, const struct _GUID *a2, struct CMonitorTopology *a3)
{
  char v3; // di
  int v6; // esi
  CRapidHpdInfo *v8; // rax
  struct _GUID *v9; // rax

  v3 = 1;
  v6 = (int)a1;
  if ( !byte_1C03643A4 )
  {
    FastGetProfileDword(0LL, 2LL, (__int64)L"RapidHpdTimeoutMs", 5000LL, (__int64)&CRapidHpdInfo::s_timeoutMs);
    byte_1C03643A4 = 1;
  }
  if ( !v6 )
  {
    return 0;
  }
  if ( v6 == 1 )
  {
    if ( CRapidHpdInfo::s_pRapidHpdInfo )
    {
      CRapidHpdInfo::ResetTimer(a1);
    }
    else
    {
      v8 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v8 )
      {
        v9 = (struct _GUID *)CRapidHpdInfo::CRapidHpdInfo(v8, a3, a2);
      }
      else
      {
        v9 = 0LL;
      }
      CRapidHpdInfo::s_pRapidHpdInfo = v9;
    }
  }
  else
  {
    if ( v6 != 2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 167);
    }
    if ( !CRapidHpdInfo::s_pRapidHpdInfo )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          3u,
          7u,
          0xAu,
          (LPGUID)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids);
      }
      return 0;
    }
    ++*(_DWORD *)&CRapidHpdInfo::s_pRapidHpdInfo[1].Data2;
  }
  InputTraceLogging::DesktopRecalc::RapidHpdModeChange();
  return 1;
}
