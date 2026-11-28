/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50
 * Callers:
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180072DD0 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800AFB78 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800F3338 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18014EB20 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B4824 (_lambda_3745667eac3fb65c8d5bf2735a3347c3_--operator().c)
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801E46A4 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5040 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801F21C0 (-SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802331F0 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802680C8 (-GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(__int128 *a1, __int64 a2)
{
  HANDLE CurrentProcess; // rax
  int Dword; // eax
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char ProcessInformation; // [rsp+70h] [rbp+18h] BYREF

  CurrentProcess = GetCurrentProcess();
  ProcessInformation = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
  {
    _o_terminate();
    __debugbreak();
    JUMPOUT(0x18001FD92LL);
  }
  if ( (ProcessInformation & 7) == 1 )
  {
    if ( (unsigned int)dword_18044F228 > 3 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 0x20000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v8,
          &unk_1803E32FC);
    }
    return 0;
  }
  v11 = *a1;
  v12 = *(_OWORD *)&off_1803712B8;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v12, &v11, a2, v9);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      v6 = 267LL;
      goto LABEL_8;
    }
    v12 = *a1;
    v11 = *(_OWORD *)&off_1803712C8;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v11, &v12, a2, v10);
    if ( Dword < 0 )
    {
      if ( Dword == -2147024894 )
        return 0;
      v6 = 282LL;
LABEL_8:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
        (const char *)(unsigned int)Dword,
        v10);
      return 0;
    }
  }
  return 1;
}
