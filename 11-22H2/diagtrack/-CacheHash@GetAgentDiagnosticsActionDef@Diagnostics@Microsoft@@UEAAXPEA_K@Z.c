/*
 * XREFs of ?CacheHash@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180222E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::CacheHash(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x30,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\GetAgentDiagnosticsAction.h",
      a4);
  _o_terminate(this, a2);
  __debugbreak();
  JUMPOUT(0x180222E4DLL);
}
