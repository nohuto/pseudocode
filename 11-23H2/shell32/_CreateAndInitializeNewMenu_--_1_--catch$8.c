/*
 * XREFs of _CreateAndInitializeNewMenu_::_1_::catch$8 @ 0x1805E3EFB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027544C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CreateAndInitializeNewMenu_::_1_::catch_8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0xBBD,
                           (int)"shell\\shell32\\unicpp\\newmenu.cpp",
                           a4);
  return 0LL;
}
