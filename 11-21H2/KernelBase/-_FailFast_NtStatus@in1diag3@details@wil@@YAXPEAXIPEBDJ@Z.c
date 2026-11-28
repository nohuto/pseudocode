/*
 * XREFs of ?_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801028C8
 * Callers:
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x1801027AC (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$02@details@wil@@YAJPEAXIPEBD110J@Z @ 0x1801026F4 (--$ReportFailure_NtStatus@$02@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_NtStatus(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus<3>((int)this, a2, a3, (__int64)a4, v5, retaddr, (unsigned int)a4);
}
