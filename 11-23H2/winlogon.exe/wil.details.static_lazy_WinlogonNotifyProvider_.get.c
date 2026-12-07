/*
 * XREFs of ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z
 * Callers:
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<WinlogonNotifyProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    v9 = &qword_1400E44C0;
    qword_1400E44C0 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400E44D8 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
