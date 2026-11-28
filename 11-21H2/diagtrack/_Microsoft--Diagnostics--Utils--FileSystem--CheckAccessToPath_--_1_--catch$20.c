/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch$20 @ 0x18032429D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0x651,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           a4);
  return 0LL;
}
