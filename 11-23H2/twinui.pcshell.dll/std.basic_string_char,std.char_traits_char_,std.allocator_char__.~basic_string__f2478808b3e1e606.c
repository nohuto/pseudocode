/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 * Callers:
 *     __lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____________::_1_::dtor$6
 *     __lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____________::_1_::dtor$6
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$0
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$1
 *     _cereal::JSONOutputArchive::saveValue_::_1_::dtor$0
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$0
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$1
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$2
 *     _cereal::util::wstring_to_string_::_1_::dtor$0
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 *     _std::_System_error::_Makestr_::_1_::dtor$0
 *     _std::_System_error::_Makestr_::_1_::dtor$1
 *     _std::basic_filebuf_char_std::char_traits_char___::uflow_::_1_::dtor$0
 *     _std::basic_filebuf_unsigned_short_std::char_traits_unsigned_short___::uflow_::_1_::dtor$0
 *     _std::basic_stringbuf_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$0
 *     _std::filesystem::_Convert_wide_to_narrow_replace_chars_std::char_traits_char__std::allocator_char____::_1_::dtor$0
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$0
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$0_0
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$0
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$1
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$2
 *     _std::system_error::system_error_::_1_::dtor$0
 *     _tip::details::test_common_data_1_::update_from_test_info_::_1_::dtor$0
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$0
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$1
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$3
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$0
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$1
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::HandleProviderAppLaunchResult_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::string::~string(__int64 a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 >= 0x10 )
  {
    v3 = *(void **)a1;
    v4 = v1 + 1;
    v5 = v3;
    if ( v1 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v4);
      v3 = v5;
    }
    operator delete(v3);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
