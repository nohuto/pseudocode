/*
 * XREFs of ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802BF898
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CA420 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E66C (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E9E50 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801EAC08 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EAFD8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801ED4C0 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801ED570 (-UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18013D9BC (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryAssert::AssertEx(
        Microsoft::Diagnostics::TelemetryAssert *this,
        int a2)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::Diagnostics::TelemetryAssert::AssertWorker(this, retaddr, 1, a2, 0);
}
