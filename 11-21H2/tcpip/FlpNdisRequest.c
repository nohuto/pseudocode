/*
 * XREFs of FlpNdisRequest @ 0x1C00AF5BC
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C00921F8 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009222C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpSetAddressListWithNdis @ 0x1C00A8E6C (FlpSetAddressListWithNdis.c)
 *     FlpQueryOid @ 0x1C00A9174 (FlpQueryOid.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00AB1C0 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C00B4CA8 (FlpSetOid.c)
 *     FlpAddWolForTcpSyn @ 0x1C01B06D4 (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C01B10B4 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B14B4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpRemoveWolPattern @ 0x1C01B1F70 (FlpRemoveWolPattern.c)
 *     FlIfProviderQueryObject @ 0x1C01B5070 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B5FC0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B6300 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B63B0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01B74CC (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01B767C (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
