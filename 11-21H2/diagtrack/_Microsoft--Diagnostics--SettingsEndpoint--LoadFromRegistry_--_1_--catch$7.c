/*
 * XREFs of _Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry_::_1_::catch$7 @ 0x18031677F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x13A,
                           (__int64)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           a4);
  return 0LL;
}
