/*
 * XREFs of ?GetAotTraceMetadata@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBAAEBUAddTraceMetadata@23@XZ @ 0x180242870
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::GetAotTraceMetadata(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x89,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
    a4);
}
