/*
 * XREFs of ??1?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAA@XZ @ 0x18013679C
 * Callers:
 *     _nlohmann::detail::json_sax_dom_callback_parser_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::json_sax_dom_callback_parser_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char________::_1_::dtor$1 @ 0x1803519C1 (_nlohmann--detail--json_sax_dom_callback_parser_nlohmann--basic_json_std--map_std--_ea_1803519C1.c)
 *     _re2::Prog::Flatten_::_1_::dtor$7 @ 0x180351FAD (_re2--Prog--Flatten_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$5 @ 0x18035D712 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x18036042A (_Microsoft--Diagnostics--ScenarioManager--GetEtwForwarderPointers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$6 @ 0x180367057 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$6.c)
 *     _re2::Regexp::Equal_::_1_::dtor$0 @ 0x1803694ED (_re2--Regexp--Equal_--_1_--dtor$0.c)
 *     _re2::CharClassBuilder::Negate_::_1_::dtor$0 @ 0x180369511 (_re2--CharClassBuilder--Negate_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<re2::Prog::Inst>::~vector<re2::Prog::Inst>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
