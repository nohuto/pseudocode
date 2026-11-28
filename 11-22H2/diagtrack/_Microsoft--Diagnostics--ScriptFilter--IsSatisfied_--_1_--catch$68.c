/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$68 @ 0x18035202F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18017A56C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch_68(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x154,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 48) = 2;
  **(_DWORD **)(a2 + 216) = 2;
  return 0LL;
}
