/*
 * XREFs of ?put@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAPEAPEAUhstring_header@impl@2@XZ
 * Callers:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 **__fastcall winrt::handle_type<winrt::impl::hstring_traits>::put(volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  return a1;
}
