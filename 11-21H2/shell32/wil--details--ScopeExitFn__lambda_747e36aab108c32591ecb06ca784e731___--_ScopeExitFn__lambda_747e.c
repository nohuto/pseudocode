/*
 * XREFs of wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___ @ 0x1804A9A4C
 * Callers:
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$0 @ 0x18014FE89 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 1012) = 0;
  }
  return result;
}
