/*
 * XREFs of ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x180037FCC
 * Callers:
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x1800379C0 (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerT.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180048B10 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(__int64 a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rdx
  _RTL_RUN_ONCE v5; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v4.Ptr = *(PVOID *)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                          a1,
                          _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                      + 8);
    v5.Ptr = v3[1].Ptr;
    v3[2].Ptr = v4.Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v5.Ptr + 1))(v3 + 1);
    v1 = *(_DWORD *)(a1 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, v1, (LPVOID)(*(_QWORD *)a1 + 8LL));
}
