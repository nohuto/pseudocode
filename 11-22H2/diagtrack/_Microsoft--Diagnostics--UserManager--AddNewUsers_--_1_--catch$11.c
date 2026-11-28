/*
 * XREFs of _Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::catch$11 @ 0x180359088
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 360),
    (void *)0xB4,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    a4);
  return 0LL;
}
