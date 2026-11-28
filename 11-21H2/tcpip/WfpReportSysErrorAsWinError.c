/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C016ECC4
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00893A8 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C01D12F8 (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C025ECA4 (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      a2,
      a3);
  }
  return v3;
}
