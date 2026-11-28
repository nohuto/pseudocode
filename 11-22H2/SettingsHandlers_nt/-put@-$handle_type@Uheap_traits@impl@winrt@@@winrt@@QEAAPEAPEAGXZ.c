/*
 * XREFs of ?put@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CCC
 * Callers:
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801019DC (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014A8 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void **__fastcall winrt::handle_type<winrt::impl::heap_traits>::put(void **a1)
{
  winrt::handle_type<winrt::impl::heap_traits>::close(a1);
  return a1;
}
