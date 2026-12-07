/*
 * XREFs of FlpDestroyInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 *     FlBindAdapter
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FllDeleteInterfaceComplete
 *     FllpCreateLoopbackInterface
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDestroyClientInterface
 *     FlpDisableIsolationConfiguration
 *     FlpInterfaceRundown
 *     FlPktMonRegisterProvider
 *     FlpProcessIsolationConfiguration
 *     FlRdmaBindAdapter
 *     FlRdmaNsiGetAllInterfaceParameters
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRdmaUnbindAdapter
 *     FlReceiveNetBufferListChainCalloutRoutine
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetAllWolPatternParameters
 *     FltpUninitializeInterface
 *     FlUnbindAdapter
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 168));
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 13));
  v3 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v3 )
  {
    ExFreeCacheAwareRundownProtection(v3);
  }
  v4 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v4 )
  {
    ExFreeCacheAwareRundownProtection(v4);
  }
  v5 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 11);
  if ( v5 )
  {
    ExFreeCacheAwareRundownProtection(v5);
  }
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
  {
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 216) + 16LL));
  }
}
