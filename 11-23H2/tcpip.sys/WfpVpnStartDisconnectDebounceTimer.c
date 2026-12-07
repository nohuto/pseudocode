/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer
 * Callers:
 *     WfpDecrementTriggerCountAndQ
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 * Callees:
 *     RoReferenceEx
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C02276E5 && dword_1C02276F0 )
  {
    if ( RoReferenceEx(&dword_1C0224CF0) )
    {
      KeSetTimer(&Timer, stru_1C02277F8, &Dpc);
      byte_1C02276E5 = 1;
    }
  }
}
