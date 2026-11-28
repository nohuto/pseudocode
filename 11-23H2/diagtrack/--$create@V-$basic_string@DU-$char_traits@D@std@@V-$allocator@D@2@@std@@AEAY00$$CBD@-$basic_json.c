/*
 * XREFs of ??$create@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY00$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@CAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY00$$CBD@Z @ 0x18018E3BC
 * Callers:
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA@W4value_t@detail@2@@Z @ 0x18012FEF8 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18003C508 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::create<std::string,char const (&)[1]>(
        __int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  v3[0] = &v4;
  std::string::string(v1, word_18039767C);
  v3[1] = 0LL;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>((__int64)v3);
  return v1;
}
