/*
 * XREFs of ??1?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEAA@XZ @ 0x18028FD60
 * Callers:
 *     ??1?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEAA@XZ @ 0x18028FDD8 (--1-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std_ea_18028FDD8.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::parser_nlohmann::detail::wide_string_input_adapter_nlohmann::detail::iterator_input_adapter_std::_String_view_iterator_std::char_traits_wchar_t______wchar_t____::_1_::dtor$5 @ 0x180364115 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180364115.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::~lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>(
        __int64 a1)
{
  char *v2; // rcx

  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a1 + 112));
  v2 = *(char **)(a1 + 88);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, *(_QWORD *)(a1 + 104) - (_QWORD)v2);
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
  }
}
