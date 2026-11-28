/*
 * XREFs of _CEdgeUiInput::SetVisible_::_1_::catch$12 @ 0x1800DD830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible_::_1_::catch_12(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x1D3,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
                           a4);
  return 0LL;
}
