/*
 * XREFs of ?get@?$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaunchTelemetry@2DirectLaunch@@P6AXXZ@Z @ 0x180100440
 * Callers:
 *     ??$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAPEBG$$QEAW4DirectLaunchResult@012@@Z @ 0x1800FD718 (--$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@Direc.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180007600 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<DirectLaunch::details::DirectLaunchTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(
         &`DirectLaunch::details::DirectLaunchTelemetry::Instance'::`2'::wrapper,
         0,
         &v9,
         (LPVOID *)&v8)
    && v9 )
  {
    v6 = &`DirectLaunch::details::DirectLaunchTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_180828C48;
    qword_180828C48 = (__int64)&HomegroupLogging::`vftable';
    qword_180828C60 = (__int64)&`DirectLaunch::details::DirectLaunchTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
