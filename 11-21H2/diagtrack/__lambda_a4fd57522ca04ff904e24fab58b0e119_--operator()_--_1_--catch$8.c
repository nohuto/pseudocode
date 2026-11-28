/*
 * XREFs of __lambda_a4fd57522ca04ff904e24fab58b0e119_::operator()_::_1_::catch$8 @ 0x1803189F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator()_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x1A9,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    a4);
  return 0LL;
}
