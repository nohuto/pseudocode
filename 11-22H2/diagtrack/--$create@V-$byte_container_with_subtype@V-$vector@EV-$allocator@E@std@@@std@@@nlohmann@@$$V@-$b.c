/*
 * XREFs of ??$create@V?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@nlohmann@@$$V@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@CAPEAV?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@1@XZ @ 0x18018FA60
 * Callers:
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA@W4value_t@detail@2@@Z @ 0x180130628 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18003C508 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::create<nlohmann::byte_container_with_subtype<std::vector<unsigned char>>,>()
{
  _QWORD *v0; // rbx
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+40h] [rbp+8h] BYREF

  v2[0] = &v3;
  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  v2[1] = 0LL;
  *v0 = 0LL;
  v0[1] = 0LL;
  v0[2] = 0LL;
  *((_WORD *)v0 + 12) = 0;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>((__int64)v2);
  return v0;
}
