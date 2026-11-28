/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@QEAA@XZ @ 0x18018FDA8
 * Callers:
 *     _std::_Uninitialized_fill_n_std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char__________::_1_::dtor$0 @ 0x1803554DA (_std--_Uninitialized_fill_n_std--allocator_nlohmann--basic_json_std--map_std--vector_std--basic_.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Uninitialized_backout_al<std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>::~_Uninitialized_backout_al<std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>(
        char **a1)
{
  return std::_Destroy_range<std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>(
           *a1,
           a1[1]);
}
