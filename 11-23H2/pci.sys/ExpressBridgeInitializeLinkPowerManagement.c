/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 * Callees:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy
 *     ExpressUpdateLinkPowerManagementSupport
 *     ExpressUpdateReceiveLaneExitLatency
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *(_DWORD *)a1 == 6 )
    {
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, (_BYTE *)(a1 + 1928));
    }
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
    {
      ExpressUpdateReceiveLaneExitLatency(v3);
    }
  }
  return 0LL;
}
