/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callees:
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     FormatMessageW_0
 */

struct winrt::impl::hstring_header **__fastcall winrt::impl::message_from_hresult(
        struct winrt::impl::hstring_header **a1,
        DWORD a2)
{
  DWORD v4; // eax
  winrt::impl *Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = 0LL;
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)&Buffer);
  v4 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&Buffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, Buffer, v4);
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)&Buffer);
  return a1;
}
