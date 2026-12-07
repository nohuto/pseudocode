/*
 * XREFs of ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_Win32<2>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v6; // r10d
  __int64 v7; // r11
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp-10h]

  LODWORD(v9) = -2147024883;
  HIDWORD(v9) = wil::details::HrToNtStatus((wil::details *)0x8007000DLL);
  LOBYTE(v10) = 0;
  v12 = v10;
  v11 = v9;
  wil::details::ReportFailure_Base<2,0>(
    v7,
    v6,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    0LL,
    0LL,
    a6,
    (__int64)&v11,
    0LL);
  return 2147942413LL;
}
