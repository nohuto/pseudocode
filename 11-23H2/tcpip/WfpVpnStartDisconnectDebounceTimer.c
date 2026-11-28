/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0170068
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C016D0A0 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C016DD34 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C016DDCC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C016DE64 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016E3B8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C016E7F0 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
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
