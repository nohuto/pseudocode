/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  DWORD LastError; // ebx
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-58h]
  wil::details *v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  int v17; // [rsp+68h] [rbp-10h]

  LastError = GetLastError();
  if ( !LastError )
  {
    LODWORD(v13) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, a3, 0LL, 0LL, a6, v13);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  LODWORD(v14) = LastError;
  HIDWORD(v14) = wil::details::HrToNtStatus((wil::details *)LastError);
  LOBYTE(v15) = 0;
  v16 = v14;
  v17 = v15;
  wil::details::ReportFailure_Base<1,0>(a1, a2, a3, v10, v12, a6, (__int64)&v16, 0LL);
  return LastError;
}
