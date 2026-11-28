/*
 * XREFs of DllMain @ 0x18010EF54
 * Callers:
 *     dllmain_dispatch @ 0x180168B0C (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800024F0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x18017941C (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister_EventRegister @ 0x18017B7EC (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18017B818 (McGenEventUnregister_EventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx
  REGHANDLE v8; // rcx
  REGHANDLE v9; // rcx

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(
      (ULONGLONG *)&dword_18044C298,
      (ULONGLONG)DiagTrackTraceLoggingEnableCallback);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18044C260, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18044C1F0, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18044C228, 0LL);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803E03C5);
    McGenEventRegister_EventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v4,
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      &Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventRegister_EventRegister(
      &PerfTrackScenarioProvider,
      v5,
      &PerfTrackScenarioProvider_Context,
      &PerfTrackScenarioProvider_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister_EventUnregister(&PerfTrackScenarioProvider_Context);
    McGenEventUnregister_EventUnregister(&Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventUnregister_EventUnregister(&PerfTrackScenarioProvider_Context);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803E0397);
    v6 = qword_18044C248;
    qword_18044C248 = 0LL;
    dword_18044C228 = 0;
    EventUnregister(v6);
    v7 = qword_18044C210;
    qword_18044C210 = 0LL;
    dword_18044C1F0 = 0;
    EventUnregister(v7);
    v8 = qword_18044C280;
    qword_18044C280 = 0LL;
    dword_18044C260 = 0;
    EventUnregister(v8);
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_18044C298 = 0;
    EventUnregister(v9);
  }
  return 1;
}
