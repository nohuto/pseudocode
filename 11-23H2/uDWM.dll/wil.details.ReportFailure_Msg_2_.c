/*
 * XREFs of ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 * Callers:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_Msg<2>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char *a9)
{
  unsigned __int16 v12[2048]; // [rsp+50h] [rbp-2038h] BYREF
  size_t v13[512]; // [rsp+1050h] [rbp-1038h] BYREF

  if ( a8 )
  {
    if ( a9 )
    {
      StringCchPrintfW((unsigned __int16 *)v13, 0x800uLL, (size_t *)L"%hs");
      StringCchVPrintfW(v12, 0x800uLL, v13, a9);
    }
    else
    {
      StringCchPrintfW(v12, 0x800uLL, (size_t *)L"%hs");
    }
  }
  else
  {
    v12[0] = 0;
  }
  wil::details::ReportFailure_Base<2,0>(a1, a2, a3, 0LL, 0LL, a6, a7, v12);
}
