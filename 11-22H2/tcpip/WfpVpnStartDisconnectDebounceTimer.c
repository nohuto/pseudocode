/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C016F3F8
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C016C430 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C016D0C4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C016D15C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C016D1F4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016D748 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C016DB80 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C022669D && dword_1C02266A8 )
  {
    if ( RoReferenceEx(&dword_1C0223CF0) )
    {
      KeSetTimer(&Timer, stru_1C02267B0, &Dpc);
      byte_1C022669D = 1;
    }
  }
}
