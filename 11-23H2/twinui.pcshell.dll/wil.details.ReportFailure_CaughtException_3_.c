/*
 * XREFs of ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 * Callers:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommonNoReturnBase@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 *     _alloca_probe
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtException<3>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v6; // [rsp+20h] [rbp-1048h]
  int v7; // [rsp+28h] [rbp-1040h]
  int v8; // [rsp+40h] [rbp-1028h]
  char v9; // [rsp+48h] [rbp-1020h]
  _BYTE v10[16]; // [rsp+50h] [rbp-1018h] BYREF
  _WORD v11[2052]; // [rsp+60h] [rbp-1008h] BYREF

  v11[0] = 0;
  wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>((__int64)v10, a1, a2, a3, v6, v7, a6, v11, v8, v9);
}
