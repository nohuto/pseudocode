/*
 * XREFs of ?GetReportingOptionByType@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AVEscalationReportingOption@23@VReservedStateOrdinal@23@@Z @ 0x1802430C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::GetReportingOptionByType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x50,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
    a4);
}
