/*
 * XREFs of ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800A8580
 * Callers:
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x1800A0A84 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x1800A8198 (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x1800A8374 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x1800A8640 (-StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180210EC0 (--1-$_TlgActivityBase@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$03@@IEAA@XZ @ 0x180210F00 (--1-$_TlgActivityBase@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Para_ea_180210F00.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802138B0 (-NotifyFailure@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180213BF0 (-NotifyFailure@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ @ 0x1802152C0 (-StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800548D8 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<ShellExecuteProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPINIT_ONCE v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    v6 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    v8 = &qword_180759208;
    qword_180759208 = (__int64)&FileExplorerLogging::`vftable';
    qword_180759220 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}
