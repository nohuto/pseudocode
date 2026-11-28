/*
 * XREFs of EQoSStopModules @ 0x1C0240C08
 * Callers:
 *     InetStopInspectModule @ 0x1C0129DA0 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C0127FF4 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0165490 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0240CBC (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C0240D20 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C02411EC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C024122C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C0241690 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C021ABC8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C021ABC8 = 0LL;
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
