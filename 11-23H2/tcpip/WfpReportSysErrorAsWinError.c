/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C017D1AC
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00BBF1C (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C01DAC00 (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C0269E90 (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      a2,
      a3);
  }
  return v3;
}
