/*
 * XREFs of wil::details::ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___::_ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___ @ 0x18055E7FC
 * Callers:
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055F158 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     _CListViewHost::ClearDesktopSorting_::_1_::dtor$0 @ 0x18055F204 (_CListViewHost--ClearDesktopSorting_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___::_ScopeExitFn__lambda_cc6837823fd5b79a773d2f6fc449516c___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 1044) = 0;
  }
  return result;
}
