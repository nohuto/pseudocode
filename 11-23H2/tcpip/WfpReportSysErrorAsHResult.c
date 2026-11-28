/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C017D154
 * Callers:
 *     IndicateDropAudit @ 0x1C0062990 (IndicateDropAudit.c)
 *     SetFirewallAuditMetadata @ 0x1C01717B0 (SetFirewallAuditMetadata.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 *     BfeArrayValidate @ 0x1C01AE0CC (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      a2,
      a3);
  }
  return v3;
}
