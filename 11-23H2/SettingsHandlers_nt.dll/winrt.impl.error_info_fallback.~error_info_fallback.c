/*
 * XREFs of ??1error_info_fallback@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::impl::error_info_fallback::~error_info_fallback(volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
