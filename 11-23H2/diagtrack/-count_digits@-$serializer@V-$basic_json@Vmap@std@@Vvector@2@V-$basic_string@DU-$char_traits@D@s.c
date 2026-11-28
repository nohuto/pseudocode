/*
 * XREFs of ?count_digits@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAI_K@Z @ 0x1801C8618
 * Callers:
 *     ??$dump_integer@E$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXE@Z @ 0x1801B7FB0 (--$dump_integer@E$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tr.c)
 *     ??$dump_integer@_J$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAX_J@Z @ 0x1801B8088 (--$dump_integer@_J$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 *     ??$dump_integer@_K$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAX_K@Z @ 0x1801B817C (--$dump_integer@_K$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::count_digits(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  while ( a2 >= 0xA )
  {
    if ( a2 < 0x64 )
      return v2 + 1;
    if ( a2 < 0x3E8 )
      return v2 + 2;
    if ( a2 < 0x2710 )
      return v2 + 3;
    a2 /= 0x2710uLL;
    v2 += 4;
  }
  return v2;
}
