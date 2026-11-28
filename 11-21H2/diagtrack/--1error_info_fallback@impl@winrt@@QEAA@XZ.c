/*
 * XREFs of ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x1801886E4
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x180189430 (-Release@error_info_fallback@impl@winrt@@UEAAIXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::error_info_fallback::~error_info_fallback(void **this)
{
  __int64 v1; // rdx

  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock, v1);
}
