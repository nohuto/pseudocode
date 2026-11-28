/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x180503A08
 * Callers:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18050565C (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z @ 0x1805055A4 (-get@-$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateIns.c)
 */

BOOL __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
                          a1,
                          _lambda_f36148558feb05ee9317e3efb40067dd_::_lambda_invoker_cdecl_)
                      + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
