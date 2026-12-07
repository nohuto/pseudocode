/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callees:
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?put@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     FormatMessageW_0
 */

winrt::hstring *__fastcall winrt::impl::message_from_hresult(winrt::hstring *a1, DWORD a2)
{
  void **lpBuffer; // rax
  DWORD v5; // eax
  winrt::impl *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  lpBuffer = winrt::handle_type<winrt::impl::heap_traits>::put((void **)&v7);
  v5 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, (LPWSTR)lpBuffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, v7, v5);
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)&v7);
  return a1;
}
