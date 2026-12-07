/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 * Callers:
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$0
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$1
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$1
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$2
 *     _cereal::OutputArchive_cereal::JSONOutputArchive_0_::process_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&__::_1_::dtor$0
 *     _cereal::util::wstring_to_string_::_1_::dtor$0
 *     _std::basic_stringbuf_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$0
 *     _tip::details::test_common_data_1_::update_from_test_info_::_1_::dtor$0
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$0
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$1
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$3
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$0
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$1
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$3
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::string::~string(__int64 a1)
{
  unsigned __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 >= 0x10 )
  {
    std::_Deallocate<16,0>(*(void **)a1, v1 + 1);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
