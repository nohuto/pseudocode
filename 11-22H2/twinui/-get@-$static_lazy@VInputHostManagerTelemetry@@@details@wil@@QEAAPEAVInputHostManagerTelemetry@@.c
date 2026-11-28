/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1802AD5D0
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010ECA0 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010F098 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802AC7E0 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1802ACBC8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800422C8 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1802AC410 (--1Completer@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::static_lazy<InputHostManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`InputHostManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`InputHostManagerTelemetry::Instance'::`2'::wrapper;
    v7 = qword_180554800;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_180554800);
    qword_180554800[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<InputHostManagerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
