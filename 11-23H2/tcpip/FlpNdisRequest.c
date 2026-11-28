/*
 * XREFs of FlpNdisRequest @ 0x1C009FB68
 * Callers:
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C008A40C (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C008A440 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpOpenAdapterComplete @ 0x1C008C974 (FlpOpenAdapterComplete.c)
 *     FlpSetAddressListWithNdis @ 0x1C009FA44 (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009FC18 (FlpSetTaskOffloadParameters.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BBEC8 (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C01BC8AC (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BCCAC (FlpHandlePowerSourceChangeForWol.c)
 *     FlpRemoveWolPattern @ 0x1C01BD750 (FlpRemoveWolPattern.c)
 *     FlpSetOid @ 0x1C01BE794 (FlpSetOid.c)
 *     FlIfProviderQueryObject @ 0x1C01C0940 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C16E0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C18D0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01C1C10 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01C1CC0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01C2DC0 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C2F74 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 88), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 88), 1u);
  }
  return v11;
}
