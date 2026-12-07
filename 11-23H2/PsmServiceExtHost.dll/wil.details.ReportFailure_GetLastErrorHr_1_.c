/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6)
{
  int v6; // edi
  signed __int32 LastErrorFail; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h] BYREF
  int v18; // [rsp+68h] [rbp-10h]

  v6 = (int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, (__int64)"wil", a4, v13, a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  LODWORD(v15) = v9;
  HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)v9);
  LOBYTE(v16) = 0;
  v18 = v16;
  v17 = v15;
  wil::details::ReportFailure_Base<1,0>((__int64)a1, v6, v10, v11, v14, (__int64)a6, (__int64)&v17);
  return v9;
}
