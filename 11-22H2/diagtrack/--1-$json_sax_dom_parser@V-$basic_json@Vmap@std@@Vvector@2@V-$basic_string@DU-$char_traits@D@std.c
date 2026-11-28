/*
 * XREFs of ??1?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA@XZ @ 0x180154780
 * Callers:
 *     _nlohmann::detail::parser_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char______nlohmann::detail::wide_string_input_adapter_nlohmann::detail::iterator_input_adapter_std::_String_view_iterator_std::char_traits_wchar_t______wchar_t___::parse_::_1_::dtor$8 @ 0x180351912 (_nlohmann--detail--parser_nlohmann--basic_json_std--map_std--vector_std--basic_stri_ea_180351912.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::~json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>(
        _QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[1];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a1[3] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
