/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x1801641E8
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_wchar_t_const____::_1_::dtor$0 @ 0x180310204 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Construct_wchar_t_const_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tidy_deallocate_guard<std::string>::~_Tidy_deallocate_guard<std::string>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::string::_Tidy_deallocate(v1);
}
