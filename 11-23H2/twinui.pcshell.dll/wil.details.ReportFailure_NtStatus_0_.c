/*
 * XREFs of ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z
 * Callers:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?FromStatus@ResultStatus@details@wil@@SA?AU123@J@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+58h] [rbp-20h]
  _BYTE v16[24]; // [rsp+60h] [rbp-18h] BYREF

  v10 = wil::details::ResultStatus::FromStatus((__int64)v16, a7);
  v11 = *(_QWORD *)v10;
  v15 = *(_DWORD *)(v10 + 8);
  v14 = v11;
  wil::details::ReportFailure_Base<0,0>(a1, a2, a3, v12, v13, a6, (int *)&v14, 0LL);
}
