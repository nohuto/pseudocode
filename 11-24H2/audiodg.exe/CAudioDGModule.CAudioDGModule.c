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
  const struct wil::FailureInfo *v1; // rdx
  __int64 v3; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v4[168]; // [rsp+50h] [rbp-A8h] BYREF

  ATL::CAtlExeModuleT<CAudioDGModule>::CAtlExeModuleT<CAudioDGModule>();
  _AtlModule = (__int64)&CAudioDGModule::`vftable'{for `ATL::CAtlExeModuleT<CAudioDGModule>'};
  qword_1400C4748 = (__int64)&CAudioDGModule::`vftable'{for `IAudioHealthMonitor'};
  qword_1400C4758 = 0LL;
  hHandle = 0LL;
  qword_1400C4768 = 0LL;
  dword_1400C4770 = 0;
  byte_1400C4774 = 0;
  qword_1400C4778 = 0LL;
  g_fEventTracingEnabled = EtwRegisterTraceGuidsW(
                             (__int64)AeWmiCallback,
                             0LL,
                             (__int64)&AEWMIGUID,
                             1LL,
                             (__int64)&v3,
                             0LL,
                             0LL,
                             (__int64)&qword_14009A020,
                             (__int64)&GUID_NULL,
                             0LL) == 0;
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != AudioDgTelemetryProvider::FallbackTelemetryCallback )
  {
    memset_0(v4, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v4, v1);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)AudioDgTelemetryProvider::FallbackTelemetryCallback;
  SetUnhandledExceptionFilter(AudioDGUnhandledExceptionFilter);
  return (CAudioDGModule *)&_AtlModule;
}
