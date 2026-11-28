/*
 * XREFs of ??1?$unique_ptr@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V_lambda_9a4adef6bd22a970e230eb84b6cec5b5_@@@std@@QEAA@XZ @ 0x18013BF6C
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__::_1_::dtor$0_0 @ 0x180310060 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180310060.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$71 @ 0x180312E30 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180312E30.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<std::string,_lambda_9a4adef6bd22a970e230eb84b6cec5b5_>::~unique_ptr<std::string,_lambda_9a4adef6bd22a970e230eb84b6cec5b5_>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x20uLL);
}
