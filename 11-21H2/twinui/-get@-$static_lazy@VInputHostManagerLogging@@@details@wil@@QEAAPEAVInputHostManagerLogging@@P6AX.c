/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z @ 0x1800A4E6C
 * Callers:
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A4AEC (--1Completer@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A4D20 (-InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1800E9E92 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1800E9F1A (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180294C64 (-InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180294CD0 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180294D58 (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000DC18 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180037FB4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<InputHostManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPINIT_ONCE v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`InputHostManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, &v9) && (_DWORD)v8 )
  {
    v6 = &`InputHostManagerLogging::Instance'::`2'::wrapper;
    v9 = &qword_180555DC8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_180555DC8);
    qword_180555DC8 = &TabletModeControllerTelemetry::`vftable';
    qword_180555DE0 = (__int64)&`InputHostManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
