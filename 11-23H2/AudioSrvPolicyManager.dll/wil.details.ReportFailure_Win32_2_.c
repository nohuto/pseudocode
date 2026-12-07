/*
 * XREFs of ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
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
        __int64 a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // r11d
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  int v16; // [rsp+68h] [rbp-10h]

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
  {
    v7 = (unsigned __int16)a7 | 0x80070000;
  }
  LODWORD(v13) = v7;
  HIDWORD(v13) = wil::details::HrToNtStatus((wil::details *)v7);
  LOBYTE(v14) = v10;
  v16 = v14;
  v15 = v13;
  wil::details::ReportFailure_Base<2,0>(a1, v9, v11, v10, v10, a6, &v15, v10);
  return v7;
}
