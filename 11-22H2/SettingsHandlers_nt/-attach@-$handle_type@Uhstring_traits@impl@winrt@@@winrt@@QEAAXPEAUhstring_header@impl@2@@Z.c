/*
 * XREFs of ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1801013B8
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x1800F732C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z @ 0x18010401C (--$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z.c)
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x1801044C8 (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1801068A0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?erase@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@@Z @ 0x180114DD8 (-erase@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAA-AV-$_Vector_iterat.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801405DC (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180140620 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x18014CFD0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAPEAPEAUhstring_header@impl@2@XZ @ 0x180101CEC (-put@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAPEAPEAUhstring_header@impl@2@XZ.c)
 */

_QWORD *__fastcall winrt::handle_type<winrt::impl::hstring_traits>::attach(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  result = (_QWORD *)winrt::handle_type<winrt::impl::hstring_traits>::put(a1);
  *result = a2;
  return result;
}
