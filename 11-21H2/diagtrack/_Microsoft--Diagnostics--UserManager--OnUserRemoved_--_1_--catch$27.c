/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::catch$27 @ 0x18031CE34
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x3DE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                           a4);
  return 0LL;
}
