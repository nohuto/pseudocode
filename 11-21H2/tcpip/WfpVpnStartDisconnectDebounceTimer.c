/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C01610F8
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C015E1B4 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C015EDD4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C015EE6C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C015EF04 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C015F458 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C015F88C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C021CEAF && dword_1C021CEB8 )
  {
    if ( RoReferenceEx(&dword_1C021ABC0) )
    {
      KeSetTimer(&Timer, stru_1C021CFA8, &Dpc);
      byte_1C021CEAF = 1;
    }
  }
}
