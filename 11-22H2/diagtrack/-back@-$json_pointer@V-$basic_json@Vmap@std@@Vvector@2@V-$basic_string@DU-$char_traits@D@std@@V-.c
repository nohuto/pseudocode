/*
 * XREFs of ?back@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C9590
 * Callers:
 *     ??R_lambda_0b2ae69aa384c2a126f2feb3db8c2e6f_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@@Z @ 0x1801BC59C (--R_lambda_0b2ae69aa384c2a126f2feb3db8c2e6f_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 *     ??R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@@Z @ 0x1801BCA68 (--R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180131190 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::back(
        _QWORD *a1)
{
  __int64 v1; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v4[4]; // [rsp+58h] [rbp-30h] BYREF

  v1 = a1[1];
  if ( *a1 == v1 )
  {
    std::string::string(v4, "JSON pointer has no parent");
    nlohmann::detail::out_of_range::create((nlohmann::detail::exception *)pExceptionObject, 0x195u, (__int64)v4);
    throw (nlohmann::detail::out_of_range *)pExceptionObject;
  }
  return v1 - 32;
}
