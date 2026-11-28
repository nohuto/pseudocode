/*
 * XREFs of ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014A8
 * Callers:
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801019DC (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ?put@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CCC (-put@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ.c)
 * Callees:
 *     WINRT_IMPL_GetProcessHeap @ 0x18000D8FC (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x18000D908 (WINRT_IMPL_HeapFree.c)
 */

void __fastcall winrt::handle_type<winrt::impl::heap_traits>::close(void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}
