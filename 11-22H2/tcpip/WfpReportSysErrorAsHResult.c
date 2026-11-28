/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C017C494
 * Callers:
 *     IndicateDropAudit @ 0x1C0062210 (IndicateDropAudit.c)
 *     SetFirewallAuditMetadata @ 0x1C0170B40 (SetFirewallAuditMetadata.c)
 *     WfpAleAuditEvent @ 0x1C0170CCC (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     BfeArrayValidate @ 0x1C01AD21C (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      a2,
      a3);
  }
  return v3;
}
