/*
 * XREFs of _GetVectorFromHString_::_1_::catch$1 @ 0x180278450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180027B98 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetVectorFromHString_::_1_::catch_1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x11,
                           (int)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
                           a4);
  return 0LL;
}
