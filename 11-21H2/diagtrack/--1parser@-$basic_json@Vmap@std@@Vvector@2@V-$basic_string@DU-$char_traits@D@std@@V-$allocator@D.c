/*
 * XREFs of ??1parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x1800C6AD0
 * Callers:
 *     ??$parse@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18006E6E8 (--$parse@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$bas.c)
 *     ??$parse@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x1800C6B20 (--$parse@V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvecto.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parse_std::_String_const_iterator_std::_String_val_std::_Simple_types_char______0__::_1_::dtor$5 @ 0x18030E696 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18030E696.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::~parser(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx

  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a1 + 88));
  v3 = *(_QWORD *)(a1 + 64);
  v4 = a1 + 8;
  if ( v3 )
  {
    LOBYTE(v2) = v3 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
}
