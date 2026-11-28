/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$3 @ 0x1803483D9
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch_3(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 36) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 392),
      812LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v3,
      v5);
  return 0LL;
}
