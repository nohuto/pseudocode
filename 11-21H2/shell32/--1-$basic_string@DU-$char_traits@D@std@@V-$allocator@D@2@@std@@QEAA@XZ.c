/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18021FD1C
 * Callers:
 *     _std::basic_stringbuf_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$0 @ 0x180150586 (_std--basic_stringbuf_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$0.c)
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$0 @ 0x1801506D5 (_cereal--JSONOutputArchive--writeName_--_1_--dtor$0.c)
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$1 @ 0x1801506E7 (_cereal--JSONOutputArchive--writeName_--_1_--dtor$1.c)
 *     _cereal::JSONOutputArchive::writeName_::_1_::dtor$2 @ 0x1801506F9 (_cereal--JSONOutputArchive--writeName_--_1_--dtor$2.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$0 @ 0x18021CC73 (_wil--load_cereal--JSONInputArchive__--_1_--dtor$0.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$1 @ 0x18021CC7F (_wil--load_cereal--JSONInputArchive__--_1_--dtor$1.c)
 *     _wil::load_cereal::JSONInputArchive__::_1_::dtor$3 @ 0x18021CC97 (_wil--load_cereal--JSONInputArchive__--_1_--dtor$3.c)
 *     _cereal::OutputArchive_cereal::JSONOutputArchive_0_::process_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&__::_1_::dtor$0 @ 0x18021D1C0 (_cereal--OutputArchive_cereal--JSONOutputArchive_0_--process_std--basic_string_unsigned_short_st.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$0 @ 0x18021E37F (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$0.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$1 @ 0x18021E38B (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$1.c)
 *     _wil::save_cereal::JSONOutputArchive__::_1_::dtor$3 @ 0x18021E3A3 (_wil--save_cereal--JSONOutputArchive__--_1_--dtor$3.c)
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$0 @ 0x180245526 (_cereal--JSONInputArchive--Iterator--search_--_1_--dtor$0.c)
 *     _cereal::JSONInputArchive::Iterator::search_::_1_::dtor$1 @ 0x180245532 (_cereal--JSONInputArchive--Iterator--search_--_1_--dtor$1.c)
 *     _tip::details::test_common_data_1_::update_from_test_info_::_1_::dtor$0 @ 0x1802462A9 (_tip--details--test_common_data_1_--update_from_test_info_--_1_--dtor$0.c)
 *     _cereal::util::wstring_to_string_::_1_::dtor$0 @ 0x180246493 (_cereal--util--wstring_to_string_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::string::~string(__int64 a1)
{
  unsigned __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 >= 0x10 )
    std::_Deallocate<16,0>(*(void **)a1, v1 + 1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
