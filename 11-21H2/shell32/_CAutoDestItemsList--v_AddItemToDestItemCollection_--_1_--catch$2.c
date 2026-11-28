/*
 * XREFs of _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::catch$2 @ 0x18049BD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214EE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x118,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           a4);
  return 0LL;
}
