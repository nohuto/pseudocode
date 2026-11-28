/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18003FB60
 * Callers:
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C0548 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC (_lambda_0815a98ad0d3118d7e80ce21ea30578d_--operator().c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18016CA3C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801D8040 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D89F4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801E55C4 (-SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226878 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802529E8 (-GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(__int128 *a1, __int64 a2)
{
  HANDLE CurrentProcess; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int Dword; // eax
  __int64 v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char ProcessInformation; // [rsp+70h] [rbp+18h] BYREF

  CurrentProcess = GetCurrentProcess();
  ProcessInformation = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
  {
    _o_terminate(v6, v5);
    __debugbreak();
    JUMPOUT(0x18003FCA9LL);
  }
  if ( (ProcessInformation & 7) == 1 )
  {
    if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_180399FA3);
    return 0;
  }
  v10 = *a1;
  v11 = *(_OWORD *)&off_180332380;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v11, &v10, a2);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      v8 = 267LL;
      goto LABEL_8;
    }
    v11 = *a1;
    v10 = *(_OWORD *)&off_180332390;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v10, &v11, a2);
    if ( Dword < 0 )
    {
      if ( Dword == -2147024894 )
        return 0;
      v8 = 282LL;
LABEL_8:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v8,
        (int)"onecore\\Base\\telemetry\\utc\\include\\Utils.h",
        (const char *)(unsigned int)Dword);
      return 0;
    }
  }
  return 1;
}
