/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C016E524
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00C2E60 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016DF08 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     <none>
 */

NTSTATUS WfpVpnCalloutUninit()
{
  NTSTATUS result; // eax

  if ( vpnFlowTrackingCalloutV4Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&calloutKey);
    vpnFlowTrackingCalloutV4Init = 0;
  }
  if ( vpnFlowTrackingCalloutV6Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&stru_1C01E8710);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
