/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     SHFusionUninitialize
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  REGHANDLE v4; // rcx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      McGenEventRegister_EventRegister(
        (__int64)hinstDLL,
        *(__int64 *)&fdwReason,
        MICROSOFT_TWINUI_PUBLISHER_Context,
        MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context[0],
        EventProviderSetTraits,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180986E18);
      qword_18098D510 = hinstDLL;
      dword_180992460 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      wil::SetResultLoggingCallback((__int64 (__fastcall *)(_QWORD))lambda_3bb05d516453dedbcf2433e6b038ae19_::_lambda_invoker_cdecl_);
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINUI_PUBLISHER_Context);
    v4 = qword_180986E38;
    qword_180986E38 = 0LL;
    dword_180986E18 = 0;
    EventUnregister(v4);
    SHFusionUninitialize();
  }
  return 1;
}
