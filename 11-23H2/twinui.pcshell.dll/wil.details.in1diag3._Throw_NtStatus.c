/*
 * XREFs of ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     CapabilityHelper::CreateSecurityAttributesForUWPCapability
 *     CapabilityHelper::CreateSecurityAttributesForUWPCapability_0
 * Callees:
 *     ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z
 */

void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus<0>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr, (unsigned int)a4);
}
