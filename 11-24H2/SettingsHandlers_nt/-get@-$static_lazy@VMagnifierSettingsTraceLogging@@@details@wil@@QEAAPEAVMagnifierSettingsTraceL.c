/*
 * XREFs of ?get@?$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceLogging@@P6AXXZ@Z @ 0x1800CE360
 * Callers:
 *     ??$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z @ 0x1800C2B70 (--$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z @ 0x1800C3B74 (--$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x180063008 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<MagnifierSettingsTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( __std_init_once_begin_initialize(
         &`MagnifierSettingsTraceLogging::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    qword_18040E2F8 = 0LL;
    dword_18040E304 = 0;
    v10 = &qword_18040E2F0;
    qword_18040E2F0 = (__int64)&ImmersiveColorTelemetry::`vftable';
    v6 = &`MagnifierSettingsTraceLogging::Instance'::`2'::wrapper;
    byte_18040E300 = 0;
    qword_18040E308 = (__int64)&`MagnifierSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
