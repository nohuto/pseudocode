/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$68 @ 0x180318998
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch_68(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x153,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 48) = 2;
  **(_DWORD **)(a2 + 184) = 2;
  return 0LL;
}
