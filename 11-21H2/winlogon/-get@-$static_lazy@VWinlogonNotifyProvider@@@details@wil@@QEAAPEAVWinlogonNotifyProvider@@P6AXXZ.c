/*
 * XREFs of ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x14003FE8C
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x140091690 (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x140035A98 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x14003C498 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<WinlogonNotifyProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  LPINIT_ONCE v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    v7 = &qword_1400CBE20;
    qword_1400CBE20 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400CBE38 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v4);
  }
  return v7;
}
