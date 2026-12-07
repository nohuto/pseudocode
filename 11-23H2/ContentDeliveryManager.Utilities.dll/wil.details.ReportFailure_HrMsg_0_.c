/*
 * XREFs of ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Throw_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     _alloca_probe
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<0>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  va_list v14; // r9
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-1068h]
  __int64 v17; // [rsp+50h] [rbp-1038h]
  int v18; // [rsp+58h] [rbp-1030h]
  __int64 v19; // [rsp+60h] [rbp-1028h] BYREF
  int v20; // [rsp+68h] [rbp-1020h]
  _WORD v21[2060]; // [rsp+70h] [rbp-1018h] BYREF

  LODWORD(v17) = (_DWORD)a7;
  HIDWORD(v17) = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  LOBYTE(v18) = 0;
  v19 = v17;
  v20 = v18;
  wil::details::PrintLoggingMessage((wil::details *)v21, v12, v13, v14);
  wil::details::ReportFailure_Base<0,0>(a1, a2, a3, v15, v16, a6, (__int64)&v19, v21);
}
