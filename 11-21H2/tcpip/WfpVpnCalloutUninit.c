/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C0160234
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00BAB40 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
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
    result = FwpsCalloutUnregisterByKey0(&stru_1C01DFD98);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
