/*
 * XREFs of ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0448
 * Callers:
 *     _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x1800F024C (_lambda_c2e867ee3c6c6392306a101030c17ba0_--operator().c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800F0480 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()();
  }
  return a1;
}
