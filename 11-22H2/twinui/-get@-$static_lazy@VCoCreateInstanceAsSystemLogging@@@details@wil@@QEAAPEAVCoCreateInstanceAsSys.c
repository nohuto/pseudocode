/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x18043D5EC
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18043C878 (--1-$_TlgActivityBase@V-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18043C920 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18043CB90 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18043D00C (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18043D11C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x18043D220 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800422C8 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18009AE36 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ @ 0x18043C8E4 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ.c)
 */

LPVOID __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, &v9)
    && (_DWORD)v8 )
  {
    v6 = &`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper;
    v9 = &qword_180554DA8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_180554DA8);
    qword_180554DA8 = &ImmersiveIconsLogging::`vftable';
    qword_180554DC0 = (__int64)&`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
