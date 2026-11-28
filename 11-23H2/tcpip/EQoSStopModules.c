/*
 * XREFs of EQoSStopModules @ 0x1C024BD48
 * Callers:
 *     InetStopInspectModule @ 0x1C013E3D0 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C013C7C0 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C01744BC (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C024BDFC (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C024BE60 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C024C70C (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C024C74C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C024CBB0 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C0224CF8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C0224CF8 = 0LL;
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
