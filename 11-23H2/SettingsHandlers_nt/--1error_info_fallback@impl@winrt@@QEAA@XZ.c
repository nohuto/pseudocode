/*
 * XREFs of ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x1800F7A70
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x1800FE390 (-Release@error_info_fallback@impl@winrt@@UEAAIXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::error_info_fallback::~error_info_fallback(winrt::impl::error_info_fallback *this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 24);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
