/*
 * XREFs of FlpDestroyInterface @ 0x1C01B0FF0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00A3D88 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlRdmaBindAdapter @ 0x1C00AB5B0 (FlRdmaBindAdapter.c)
 *     FlpInterfaceRundown @ 0x1C00BE664 (FlpInterfaceRundown.c)
 *     FllpCreateLoopbackInterface @ 0x1C00C03F0 (FllpCreateLoopbackInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00C4610 (FlSetAllWolPatternParameters.c)
 *     FlPktMonRegisterProvider @ 0x1C01AFE6C (FlPktMonRegisterProvider.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B5890 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B5A20 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B5B00 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B5FC0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B6300 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B63B0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01B71E0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B8668 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01B92B0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B9550 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B9850 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01D1420 (FllDeleteInterfaceComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(PVOID P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)P + 4);
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 12));
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  v4 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v4 )
    ExFreeCacheAwareRundownProtection(v4);
  v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 8);
  if ( v5 )
    ExFreeCacheAwareRundownProtection(v5);
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 216) + 16LL));
}
