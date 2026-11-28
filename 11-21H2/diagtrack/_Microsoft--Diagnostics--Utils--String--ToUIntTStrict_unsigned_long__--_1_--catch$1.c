/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned_long__::_1_::catch$1 @ 0x18032835D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned_long__::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xD4,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                           a4);
  return 0LL;
}
