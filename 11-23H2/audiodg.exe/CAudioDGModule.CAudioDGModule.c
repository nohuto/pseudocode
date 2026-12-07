/*
 * XREFs of ??0CAudioDGModule@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for___AtlModule__
 * Callees:
 *     ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
CAudioDGModule *__fastcall CAudioDGModule::CAudioDGModule(CAudioDGModule *this)
{
  int v1; // eax
  int v2; // ecx
  const struct wil::FailureInfo *v3; // rdx
  _QWORD v5[2]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v6[168]; // [rsp+50h] [rbp-A8h] BYREF

  ATL::CAtlExeModuleT<CAudioDGModule>::CAtlExeModuleT<CAudioDGModule>();
  _AtlModule = (__int64)&CAudioDGModule::`vftable'{for `ATL::CAtlExeModuleT<CAudioDGModule>'};
  qword_1400D03B8 = (__int64)&CAudioDGModule::`vftable'{for `IAudioHealthMonitor'};
  qword_1400D03C8 = 0LL;
  qword_1400D03D0 = 0LL;
  qword_1400D03D8 = 0LL;
  dword_1400D03E0 = 0;
  byte_1400D03E4 = 0;
  qword_1400D03E8 = 0LL;
  g_fEventTracingEnabled = 1;
  v1 = EtwRegisterTraceGuidsW(
         (__int64)AeWmiCallback,
         0LL,
         (__int64)&AEWMIGUID,
         1LL,
         (__int64)v5,
         0LL,
         0LL,
         (__int64)&qword_1400A3020,
         (__int64)&GUID_NULL,
         v5[1]);
  v2 = g_fEventTracingEnabled;
  if ( v1 )
  {
    v2 = 0;
  }
  g_fEventTracingEnabled = v2;
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != AudioDgTelemetryProvider::FallbackTelemetryCallback )
  {
    memset_0(v6, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v6, v3);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)AudioDgTelemetryProvider::FallbackTelemetryCallback;
  SetUnhandledExceptionFilter(AudioDGUnhandledExceptionFilter);
  return (CAudioDGModule *)&_AtlModule;
}
