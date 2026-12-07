/*
 * XREFs of _CEdgeUiManager::_LayoutEdgeUiInputs_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x2BF,
                           (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                           a4);
  return 0LL;
}
