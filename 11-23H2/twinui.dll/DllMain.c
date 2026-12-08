/*
 * XREFs of DllMain
 * Callers:
 *     __DllMainCRTStartup
 * Callees:
 *     ?FreeTLS@@YAXPEAK@Z
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     SHFusionUninitialize
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 *     WPP_INIT_CONTROL_ARRAY
 *     WPP_INIT_GUID_ARRAY
 *     WppCleanupUm
 *     WppInitUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  REGHANDLE v8; // rcx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v4,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context,
        EventProviderSetTraits,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180547C38);
      McGenEventRegister_EventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v5,
        Microsoft_Windows_Shell_Core_Provider_Context,
        Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister_EventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v6,
        ApplicabilityEngine_ETW_Provider_Context,
        ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v7,
        MICROSOFT_TWINAPI_PUBLISHER_Context,
        MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_180554928 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))lambda_efd8c0023f0751cbb83266744366312e_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister_EventUnregister(&MICROSOFT_TWINUI_PUBLISHER_Context);
    v8 = qword_180547C58;
    qword_180547C58 = 0LL;
    dword_180547C38 = 0;
    EventUnregister(v8);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister_EventUnregister(ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINAPI_PUBLISHER_Context);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
