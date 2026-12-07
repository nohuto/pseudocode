/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z
 *     McGenEventRegister_EtwEventRegister
 *     McGenEventUnregister_EtwEventUnregister
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  REGHANDLE v3; // rcx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      g_hInstance = hinstDLL;
      DisableThreadLibraryCalls(hinstDLL);
      wil::SetResultTelemetryFallback();
      McGenEventRegister_EtwEventRegister();
      wil::SetResultLoggingCallback();
      TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180147058);
    }
  }
  else
  {
    v3 = RegHandle;
    RegHandle = 0LL;
    dword_180147058 = 0;
    EtwEventUnregister(v3);
    McGenEventUnregister_EtwEventUnregister();
  }
  return 1;
}
