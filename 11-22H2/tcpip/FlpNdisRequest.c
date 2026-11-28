/*
 * XREFs of FlpNdisRequest @ 0x1C009F3E8
 * Callers:
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C0089C8C (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0089CC0 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     FlpSetAddressListWithNdis @ 0x1C009F2C4 (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009F498 (FlpSetTaskOffloadParameters.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BB018 (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C01BB9FC (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BBDFC (FlpHandlePowerSourceChangeForWol.c)
 *     FlpRemoveWolPattern @ 0x1C01BC8A0 (FlpRemoveWolPattern.c)
 *     FlpSetOid @ 0x1C01BD8E4 (FlpSetOid.c)
 *     FlIfProviderQueryObject @ 0x1C01BFA90 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C0830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C0A20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01C0D60 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01C0E10 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01C1F10 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C20C4 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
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
