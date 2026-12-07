/*
 * XREFs of ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_HrMsg<2>(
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
  __int64 v13; // [rsp+50h] [rbp-1048h]
  int v14; // [rsp+58h] [rbp-1040h]
  __int64 v15; // [rsp+60h] [rbp-1038h] BYREF
  int v16; // [rsp+68h] [rbp-1030h]
  _WORD v17[2048]; // [rsp+70h] [rbp-1028h] BYREF

  LODWORD(v13) = (_DWORD)a7;
  HIDWORD(v13) = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  LOBYTE(v14) = 0;
  v15 = v13;
  v16 = v14;
  wil::details::PrintLoggingMessage((wil::details *)v17, v10, v11, v12);
  wil::details::ReportFailure_Base<2,0>(a1, a2, a3, 0LL, 0LL, a6, (__int64)&v15, v17);
}
