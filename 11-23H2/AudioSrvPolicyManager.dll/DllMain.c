/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 *     WppInitUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // rdi
  TRACEHANDLE UmRegistrationHandle; // rcx
  _BYTE v8[160]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason == 1 )
  {
    qword_1800615F8 = 1LL;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_AudioTrace;
    qword_1800615F0 = 0LL;
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
    WPP_MAIN_CB = 0LL;
    WppInitUm();
    DisableThreadLibraryCalls(hinstDLL);
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)AudioSrvPolicyManagerTelemetryProvider::FallbackTelemetryCallback )
    {
      memset_0(v8, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v8, v4);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))AudioSrvPolicyManagerTelemetryProvider::FallbackTelemetryCallback;
  }
  else if ( !fdwReason && !lpvReserved )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      while ( v5 )
      {
        UmRegistrationHandle = v5->UmRegistrationHandle;
        if ( UmRegistrationHandle )
        {
          UnregisterTraceGuids(UmRegistrationHandle);
          v5->UmRegistrationHandle = 0LL;
        }
        v5 = v5->Next;
      }
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    }
  }
  return 1;
}
