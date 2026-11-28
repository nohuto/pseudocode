/*
 * XREFs of FlpDestroyInterface @ 0x1C01BC7E8
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A950 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C008C188 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlBindAdapter @ 0x1C008C2C0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008CBF0 (FlpProcessIsolationConfiguration.c)
 *     FlSetAllWolPatternParameters @ 0x1C00A34C0 (FlSetAllWolPatternParameters.c)
 *     FlRdmaBindAdapter @ 0x1C00A3FC0 (FlRdmaBindAdapter.c)
 *     FlpInterfaceRundown @ 0x1C00CAE68 (FlpInterfaceRundown.c)
 *     FllpCreateLoopbackInterface @ 0x1C00CC870 (FllpCreateLoopbackInterface.c)
 *     FlPktMonRegisterProvider @ 0x1C01BB66C (FlPktMonRegisterProvider.c)
 *     FlpDestroyClientInterface @ 0x1C01BC794 (FlpDestroyClientInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01C11A0 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01C1330 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01C1410 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C16E0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C18D0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01C1C10 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01C1CC0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01C2AD0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01C3F30 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01C4B40 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C4E00 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01C5100 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01DAD30 (FllDeleteInterfaceComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 168));
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 13));
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  v4 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v4 )
    ExFreeCacheAwareRundownProtection(v4);
  v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 11);
  if ( v5 )
    ExFreeCacheAwareRundownProtection(v5);
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 216) + 16LL));
}
