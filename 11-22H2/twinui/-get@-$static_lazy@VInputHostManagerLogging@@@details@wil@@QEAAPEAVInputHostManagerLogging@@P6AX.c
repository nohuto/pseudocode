/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z @ 0x1802AD52C
 * Callers:
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18010EDA4 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18010EE2C (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1802AC410 (--1Completer@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802AC76C (-InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802AC918 (-InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1802ACA64 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802ACAEC (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800422C8 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<InputHostManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`InputHostManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`InputHostManagerLogging::Instance'::`2'::wrapper;
    v9 = qword_1805547D8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805547D8);
    qword_1805547D8[0] = &ImmersiveIconsLogging::`vftable';
    qword_1805547F0 = (__int64)&`InputHostManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
