/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x180251FFC
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180251EC0 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x180271C14 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     FormatMessageW_0 @ 0x1800F07C0 (FormatMessageW_0.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180251D58 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18025219C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 */

__int64 __fastcall winrt::impl::message_from_hresult(__int64 a1, DWORD a2)
{
  DWORD v4; // eax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Buffer = 0LL;
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
  v4 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, Buffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, *(_QWORD *)Buffer, v4);
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
  return a1;
}
