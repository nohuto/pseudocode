/*
 * XREFs of ?check_hresult_allow_bounds@impl@winrt@@YA?AUhresult@2@U32@@Z
 * Callers:
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_K@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@IUhstring@5@@impl@winrt@@QEBA@AEBI@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@URemoteSystem@Shell@Internal@45@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 */

signed int *__fastcall winrt::impl::check_hresult_allow_bounds(signed int *a1, signed int a2)
{
  if ( a2 != -2147483637 && a2 != -2147467259 && a2 != -2147024894 && a2 < 0 )
  {
    winrt::throw_hresult(a2);
  }
  *a1 = a2;
  return a1;
}
