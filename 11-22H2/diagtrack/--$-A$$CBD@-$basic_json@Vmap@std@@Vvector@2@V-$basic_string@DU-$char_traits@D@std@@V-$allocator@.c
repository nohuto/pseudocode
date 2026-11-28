/*
 * XREFs of ??$?A$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAAEBV01@PEBD@Z @ 0x180216A18
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180217DE4 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHQEBD@Z @ 0x1801937E4 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHQEBD@Z.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801938E0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180194768 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::operator[]<char const>(
        __int64 a1,
        _BYTE *a2)
{
  __int64 *v3; // rax
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  char *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp-30h] BYREF

  if ( *(_BYTE *)a1 != 1 )
  {
    v8 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    v9 = std::string::string(v12, v8);
    v10 = std::operator+<char>(v13, "cannot use operator[] with a string argument with ", v9);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 305, v10);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  v3 = *(__int64 **)(a1 + 8);
  v4 = (__int64 *)*v3;
  v5 = *(__int64 **)(*v3 + 8);
  v6 = (__int64 *)*v3;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( std::string::compare(v5 + 4, a2) >= 0 )
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) || std::string::compare(v6 + 4, a2) > 0 )
    v6 = v4;
  return v6 + 8;
}
