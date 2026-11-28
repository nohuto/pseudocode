/*
 * XREFs of ??$ReportFailure_NtStatus@$02@details@wil@@YAJPEAXIPEBD110J@Z @ 0x180134D78
 * Callers:
 *     ?_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180134F54 (-_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18012F72C (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?FromStatus@ResultStatus@details@wil@@SA?AU123@J@Z @ 0x180134E40 (-FromStatus@ResultStatus@details@wil@@SA-AU123@J@Z.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_NtStatus<3>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  _BYTE v14[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromStatus(v14, a7);
  v9 = *(_QWORD *)v8;
  v13 = *(_DWORD *)(v8 + 8);
  v12 = v9;
  wil::details::ReportFailure_Base<3,0>(
    a1,
    42,
    (int)"mincore\\ioringlib\\src\\ioring.cpp",
    v10,
    v11,
    a6,
    (__int64)&v12,
    0LL);
}
