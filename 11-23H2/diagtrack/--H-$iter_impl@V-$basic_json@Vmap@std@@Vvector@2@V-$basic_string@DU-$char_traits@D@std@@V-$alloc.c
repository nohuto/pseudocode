/*
 * XREFs of ??H?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA?AV012@_J@Z @ 0x1801BB490
 * Callers:
 *     ??R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@@Z @ 0x1801BBA98 (--R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130980 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator+(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v3; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v6[4]; // [rsp+58h] [rbp-30h] BYREF

  v3 = *(_BYTE **)a1;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  if ( *v3 == 1 )
  {
    std::string::string(v6, "cannot use offsets with object iterators");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xD1u, (__int64)v6);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  if ( *v3 == 2 )
    *(_QWORD *)(a2 + 16) += 16 * a3;
  else
    *(_QWORD *)(a2 + 24) += a3;
  return a2;
}
