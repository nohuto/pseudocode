/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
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
    v7 = qword_1805537D0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805537D0);
    qword_1805537D0[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<InputHostManagerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
