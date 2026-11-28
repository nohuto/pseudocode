/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800DDCD8
 * Callers:
 *     _tip::details::test_common_data_1_::update_from_test_info_::_1_::dtor$0 @ 0x180185B70 (_tip--details--test_common_data_1_--update_from_test_info_--_1_--dtor$0.c)
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$1 @ 0x180185B90 (_cereal--JSONOutputArchive--writeName_--_1_--dtor$1.c)
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$2 @ 0x180185BB0 (_cereal--JSONOutputArchive--writeName_--_1_--dtor$2.c)
 *     _std::basic_stringbuf_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$0 @ 0x180185CF2 (_std--basic_stringbuf_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$0.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$0 @ 0x18027BFB4 (_wil--load_cereal--JSONInputArchive__--_1_--dtor$0.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$1 @ 0x18027BFC0 (_wil--load_cereal--JSONInputArchive__--_1_--dtor$1.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$3 @ 0x18027BFD8 (_wil--load_cereal--JSONInputArchive__--_1_--dtor$3.c)
 *     _cereal::OutputArchive_cereal::JSONOutputArchive_0_::process_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&__::_1_::dtor$0 @ 0x18027C33F (_cereal--OutputArchive_cereal--JSONOutputArchive_0_--process_std--basic_string_unsigned_short_st.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$0 @ 0x18027D284 (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$0.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$1 @ 0x18027D290 (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$1.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$3 @ 0x18027D2A8 (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$3.c)
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$0 @ 0x180287C02 (_cereal--JSONInputArchive--Iterator--search_--_1_--dtor$0.c)
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$1 @ 0x180287C0E (_cereal--JSONInputArchive--Iterator--search_--_1_--dtor$1.c)
 *     _cereal::util::wstring_to_string_::_1_::dtor$0 @ 0x1802886BB (_cereal--util--wstring_to_string_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::string::~string(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[3];
  if ( v1 >= 0x10 )
    result = std::_Deallocate<16,0>(*a1, v1 + 1);
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  return result;
}
