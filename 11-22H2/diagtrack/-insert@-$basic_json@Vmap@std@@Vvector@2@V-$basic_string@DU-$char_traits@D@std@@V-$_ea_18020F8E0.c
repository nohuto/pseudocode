/*
 * XREFs of ?insert@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA?AV?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@V?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@42@00@Z @ 0x18020F8E0
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F4F1C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801310B0 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801938E0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180194768 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Insert_range@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@1@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@1Uforward_iterator_tag@1@@Z @ 0x18020D8C4 (--$_Insert_range@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::insert(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __m128i v10; // xmm1
  __int64 *v11; // rcx
  __int64 v12; // rdi
  _BYTE pExceptionObject[56]; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v16[4]; // [rsp+88h] [rbp+7h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v7 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    v8 = std::string::string(v15, v7);
    v9 = std::operator+<char>(v16, "cannot use insert() with ", v8);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 309, v9);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  if ( *(_QWORD *)a3 != a1 )
  {
    std::string::string(v15, "iterator does not fit current value");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xCAu, (__int64)v15);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  if ( *a4 != *a5 )
  {
    std::string::string(v15, "iterators do not fit");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xD2u, (__int64)v15);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  if ( *a4 == a1 )
  {
    std::string::string(v15, "passed iterators may not belong to container");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xD3u, (__int64)v15);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  v10 = *(__m128i *)(a3 + 8);
  *a2 = a1;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0x8000000000000000uLL;
  v11 = *(__int64 **)(a1 + 8);
  v12 = *v11;
  v10.m128i_i64[0] = _mm_srli_si128(v10, 8).m128i_u64[0];
  std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::_Insert_range<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> *>(
    v11,
    (char *)v10.m128i_i64[0],
    a4[2],
    a5[2]);
  a2[2] = **(_QWORD **)(a1 + 8) + ((v10.m128i_i64[0] - v12) & 0xFFFFFFFFFFFFFFF0uLL);
  return a2;
}
