/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x180043334
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18001E518 (--1-$_TlgActivityBase@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x180042A6C (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ @ 0x180043270 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800434B8 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803E503C (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1803E5208 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803E52C0 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000DC18 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPINIT_ONCE v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`WindowMessageServiceLogging::Instance'::`2'::wrapper;
    v9 = &qword_180555390;
    qword_180555390 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_1805553A8 = (__int64)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
