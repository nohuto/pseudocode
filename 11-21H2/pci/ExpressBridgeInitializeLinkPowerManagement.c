/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C0055854
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C00572BC (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006C5C8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005529C (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C0055368 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C00679E4 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 472);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency(v3);
  }
  return 0LL;
}
