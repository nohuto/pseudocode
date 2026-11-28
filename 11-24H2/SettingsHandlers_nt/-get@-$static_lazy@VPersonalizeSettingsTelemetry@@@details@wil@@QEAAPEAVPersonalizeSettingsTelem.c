/*
 * XREFs of ?get@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAAPEAVPersonalizeSettingsTelemetry@@P6AXXZ@Z @ 0x1801DDB08
 * Callers:
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x1801DD8FC (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DBEA4 (--1Completer@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<PersonalizeSettingsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_1804092D8 = 0LL;
    dword_1804092E4 = 0;
    v8 = &qword_1804092D0;
    qword_1804092D0 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    v4 = &`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper;
    byte_1804092E0 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PersonalizeSettingsTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
