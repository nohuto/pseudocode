/*
 * XREFs of WfpReportSysErrorAsHResult
 * Callers:
 *     BfeArrayValidate
 *     IndicateDropAudit
 *     SetFirewallAuditMetadata
 *     WfpAleAuditEvent
 *     WfpStringCchCopyA
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids, a2, a3);
  }
  return v3;
}
