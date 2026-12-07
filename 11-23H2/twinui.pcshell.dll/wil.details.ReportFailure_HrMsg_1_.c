/*
 * XREFs of ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_HrMsg<1>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  va_list v12; // r9
  __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-1078h]
  __int64 v15; // [rsp+50h] [rbp-1048h]
  int v16; // [rsp+58h] [rbp-1040h]
  __int64 v17; // [rsp+60h] [rbp-1038h] BYREF
  int v18; // [rsp+68h] [rbp-1030h]
  _WORD v19[2048]; // [rsp+70h] [rbp-1028h] BYREF

  LODWORD(v15) = (_DWORD)a7;
  HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  LOBYTE(v16) = 0;
  v17 = v15;
  v18 = v16;
  wil::details::PrintLoggingMessage((wil::details *)v19, v10, v11, v12);
  wil::details::ReportFailure_Base<1,0>(a1, a2, a3, v13, v14, a6, (int *)&v17, v19);
}
