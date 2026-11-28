/*
 * XREFs of _Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance_::_1_::catch$4 @ 0x1803531DB
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x103,
    (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
    a4);
  return 0LL;
}
