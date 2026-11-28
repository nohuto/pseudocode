/*
 * XREFs of __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::catch$24 @ 0x1803529E9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1976),
                           (void *)0x3CD,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           a4);
  return 0LL;
}
