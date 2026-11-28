/*
 * XREFs of ??C?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@XZ @ 0x1801914B4
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F4F1C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?end_object@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_NXZ @ 0x180161684 (-end_object@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801310B0 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator->(
        _QWORD *a1)
{
  _BYTE *result; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v3[4]; // [rsp+58h] [rbp-30h] BYREF

  result = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 == 1 )
    return (_BYTE *)(a1[1] + 64LL);
  if ( *(_BYTE *)*a1 == 2 )
    return (_BYTE *)a1[2];
  if ( a1[3] )
  {
    std::string::string(v3, "cannot get value");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xD6u, (__int64)v3);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  return result;
}
