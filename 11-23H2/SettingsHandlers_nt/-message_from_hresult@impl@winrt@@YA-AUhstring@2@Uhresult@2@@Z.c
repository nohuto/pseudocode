/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801019DC
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x1800F7210 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18017FA0C (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     FormatMessageW_0 @ 0x18000D8D8 (FormatMessageW_0.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014A8 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CCC (-put@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x1801022D4 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 */

__int64 __fastcall winrt::impl::message_from_hresult(__int64 a1, DWORD a2)
{
  WCHAR *lpBuffer; // rax
  DWORD v5; // eax
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  lpBuffer = (WCHAR *)winrt::handle_type<winrt::impl::heap_traits>::put(&v7);
  v5 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, lpBuffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, v7, v5);
  winrt::handle_type<winrt::impl::heap_traits>::close(&v7);
  return a1;
}
