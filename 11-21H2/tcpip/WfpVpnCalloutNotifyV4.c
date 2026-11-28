/*
 * XREFs of WfpVpnCalloutNotifyV4 @ 0x1C01601E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify @ 0x1C0160548 (WfpVpnHandleCalloutNotify.c)
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_1C021CEF0);
}
