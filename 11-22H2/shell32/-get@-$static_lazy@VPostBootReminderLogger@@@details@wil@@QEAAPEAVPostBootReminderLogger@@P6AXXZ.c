/*
 * XREFs of ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ@Z @ 0x18044CA0C
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180449CC4 (--1-$_TlgActivityBase@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?NotifyFailure@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18044ACD0 (-NotifyFailure@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x18044C1E0 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x18044C2F8 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MEAAXXZ @ 0x18044C560 (-StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<PostBootReminderLogger>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`PostBootReminderLogger::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    v6 = &`PostBootReminderLogger::Instance'::`2'::wrapper;
    v8 = &qword_1808290D8;
    qword_1808290D8 = (__int64)&HomegroupLogging::`vftable';
    qword_1808290F0 = (__int64)&`PostBootReminderLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
