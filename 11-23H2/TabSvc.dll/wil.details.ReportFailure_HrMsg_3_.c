/*
 * XREFs of ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 * Callees:
 *     ??$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<3>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        unsigned __int64 a8,
        char *a9)
{
  __int64 v9; // rax
  unsigned int v10; // r10d
  __int64 v11; // xmm0_8
  __int64 v12; // r9
  __int64 v13; // r11
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  unsigned int v17[6]; // [rsp+60h] [rbp-18h] BYREF

  v9 = wil::details::ResultStatus::FromResult(v17, 0x8000FFFF);
  v11 = *(_QWORD *)v9;
  v16 = *(_DWORD *)(v9 + 8);
  v15 = v11;
  wil::details::ReportFailure_Msg<3>(v13, (unsigned __int16 *)v10, v12, v12, v14, a6, (__int64)&v15, a8, a9);
}
