/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::catch$30 @ 0x18034AFCB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::catch_30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x2EF,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                           a4);
  return 0LL;
}
