/*
 * XREFs of ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 * Callees:
 *     ??$ReportFailure_GetLastErrorMsg@$02@details@wil@@YAKPEAXIPEBD1101PEAD@Z
 */

void __noreturn wil::details::in1diag3::FailFast_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        char *a4,
        const char *a5,
        ...)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastErrorMsg<3>(this, a2, a3, a4, v5, retaddr, a4, (char *)&a5);
}
