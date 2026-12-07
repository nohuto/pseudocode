/*
 * XREFs of ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 * Callers:
 *     ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?erase@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@@Z
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?put@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAPEAPEAUhstring_header@impl@2@XZ
 */

volatile signed __int32 **__fastcall winrt::handle_type<winrt::impl::hstring_traits>::attach(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 **result; // rax

  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  result = winrt::handle_type<winrt::impl::hstring_traits>::put(a1);
  *result = a2;
  return result;
}
