/*
 * XREFs of DllMain @ 0x180159258
 * Callers:
 *     dllmain_dispatch @ 0x180179A3C (dllmain_dispatch.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E38 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180189008 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister_EventRegister @ 0x18018AB0C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18018AB38 (McGenEventUnregister_EventUnregister.c)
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
      (ULONGLONG *)&dword_1803FB270,
      (ULONGLONG)DiagTrackTraceLoggingEnableCallback);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803FB2A8, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803FB238, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803FB200, 0LL);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039A124);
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
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039A0F6);
    v6 = qword_1803FB220;
    qword_1803FB220 = 0LL;
    dword_1803FB200 = 0;
    EventUnregister(v6);
    v7 = qword_1803FB258;
    qword_1803FB258 = 0LL;
    dword_1803FB238 = 0;
    EventUnregister(v7);
    v8 = qword_1803FB2C8;
    qword_1803FB2C8 = 0LL;
    dword_1803FB2A8 = 0;
    EventUnregister(v8);
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_1803FB270 = 0;
    EventUnregister(v9);
  }
  return 1;
}
