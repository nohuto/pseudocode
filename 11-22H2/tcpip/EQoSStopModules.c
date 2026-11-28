/*
 * XREFs of EQoSStopModules @ 0x1C024AD48
 * Callers:
 *     InetStopInspectModule @ 0x1C013D8B0 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C013BCA0 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C017384C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C024ADFC (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C024AE60 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C024B70C (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C024B74C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C024BBB0 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C0223CF8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C0223CF8 = 0LL;
  }
  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v1, v0, v2);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
