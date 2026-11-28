/*
 * XREFs of ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1800B0C6C
 * Callers:
 *     ??$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z @ 0x1800A4734 (--$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z.c)
 *     ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1800B0E30 (--$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x1801137EC (--$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z.c)
 *     ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x18013C5E4 (--$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z.c)
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800B0B38 (--$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800B0D10 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::ReportFailure_Msg<1>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v11; // esi
  __int64 v12; // r9
  char *v14; // [rsp+20h] [rbp-1058h]
  int v15; // [rsp+20h] [rbp-1058h]
  _BYTE v16[4096]; // [rsp+50h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v16, a2, a8, a9, v14);
  return wil::details::ReportFailure_Base<1,0>(a1, v11, a3, v12, v15, a6, a7, (__int64)v16);
}
