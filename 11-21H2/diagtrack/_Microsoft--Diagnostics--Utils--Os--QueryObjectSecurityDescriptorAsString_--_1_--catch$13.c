/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::catch$13 @ 0x18030BACB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0xD6E,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                           a4);
  return 0LL;
}
