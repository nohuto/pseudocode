/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C00659C8
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E824 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C006EB94 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C0065DD8 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C0066838 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0066890 (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 482);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
