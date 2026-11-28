/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x1801C94C8
 * Callers:
 *     ?get_checked@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@PEAV32@@Z @ 0x1801CA2C8 (-get_checked@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801938E0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180194768 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  char *v5; // rdx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  _BYTE *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _BYTE v12[56]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD v15[4]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD v16[6]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v17[3]; // [rsp+115h] [rbp-13h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v5 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    v6 = std::string::string(v16, v5);
    v7 = std::operator+<char>(v15, "cannot use at() with ", v6);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 304, v7);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( (v2[1] - *v2) >> 4 <= a2 )
  {
    try
    {
      std::_Xout_of_range("invalid vector subscript");
    }
    catch ( std::out_of_range )
    {
      v8 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v17, a2);
      std::string::string((__int64)v14, v8, v17);
      v9 = std::operator+<char>(v15, "array index ", v14);
      v10 = std::operator+<char>(v16, v9, (__int64)" is out of range");
      nlohmann::detail::out_of_range::create((nlohmann::detail::exception *)v12, 0x191u, (__int64)v10);
      throw (nlohmann::detail::out_of_range *)v12;
    }
  }
  return v3 + 16 * a2;
}
