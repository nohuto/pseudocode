/*
 * XREFs of ?put@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ
 * Callers:
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 * Callees:
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void **__fastcall winrt::handle_type<winrt::impl::heap_traits>::put(void **a1)
{
  winrt::handle_type<winrt::impl::heap_traits>::close(a1);
  return a1;
}
