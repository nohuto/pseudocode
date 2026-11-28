/*
 * XREFs of WfpVpnCalloutInit @ 0x1C00C23C0
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00C3790 (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 WfpVpnCalloutInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax
  int v5; // [rsp+20h] [rbp-40h] BYREF
  GUID v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v8)(); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 (__fastcall *v10)(); // [rsp+50h] [rbp-10h]

  v0 = 0LL;
  v7 = 0LL;
  v5 = 0;
  v8 = WfpVpnCalloutClassifyV4;
  v9 = WfpVpnCalloutNotifyV4;
  v10 = WfpVpnCalloutFlowDeleteV6;
  v6 = calloutKey;
  v1 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5);
  if ( v1 < 0
    || (vpnFlowCalloutIdv4 = v5,
        vpnFlowTrackingCalloutV4Init = 1,
        v8 = WfpVpnCalloutClassifyV6,
        v9 = WfpVpnCalloutNotifyV6,
        v10 = WfpVpnCalloutFlowDeleteV6,
        v6 = stru_1C01E9720,
        v1 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5),
        v1 < 0) )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpsCalloutRegisterWithoutDevice0", v1);
    v0 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpVpnCalloutInit");
  }
  else
  {
    vpnFlowCalloutIdv6 = v5;
    qword_1C0224C60 = (__int64)&qword_1C0224C58;
    qword_1C0224C58 = (__int64)&qword_1C0224C58;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  return v0;
}
