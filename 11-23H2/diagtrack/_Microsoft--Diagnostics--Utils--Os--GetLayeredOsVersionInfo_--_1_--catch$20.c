/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo_::_1_::catch$20 @ 0x18035503F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1176),
    (void *)0x260,
    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
    a4);
  return 0LL;
}
