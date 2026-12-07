/*
 * XREFs of ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        wil::details *a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        char *a6)
{
  signed __int32 LastErrorFail; // eax
  unsigned __int32 v8; // ebx
  unsigned __int64 v9; // rcx
  const char *v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  LastErrorFail = wil::details::GetLastErrorFail(
                    a1,
                    (void *)0xCE,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
                    a4,
                    v11,
                    a6);
  v8 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  else
  {
    v9 = (unsigned int)LastErrorFail;
  }
  LODWORD(v12) = v9;
  HIDWORD(v12) = wil::details::HrToNtStatus((wil::details *)v9);
  LOBYTE(v13) = 0;
  v15 = v13;
  v14 = v12;
  wil::details::ReportFailure_Base<2,0>(
    (__int64)a1,
    206,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
    0LL,
    0LL,
    (__int64)a6,
    (__int64)&v14);
  return v8;
}
