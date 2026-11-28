/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C016EC6C
 * Callers:
 *     IndicateDropAudit @ 0x1C00190A0 (IndicateDropAudit.c)
 *     SetFirewallAuditMetadata @ 0x1C01627E0 (SetFirewallAuditMetadata.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     BfeArrayValidate @ 0x1C019EDD0 (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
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
      (__int64)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      a2,
      a3);
  }
  return v3;
}
