/*
 * XREFs of ??8?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA_NAEBV012@@Z @ 0x18013D8D8
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F4F1C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B160 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011EE0C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?end_object@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_NXZ @ 0x180161684 (-end_object@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-.c)
 *     ??R_lambda_0b2ae69aa384c2a126f2feb3db8c2e6f_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@@Z @ 0x1801BC59C (--R_lambda_0b2ae69aa384c2a126f2feb3db8c2e6f_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C1940 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18030C0E8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     _lambda_9793872e653f175b5cc3623570196606_::operator() @ 0x18030CF30 (_lambda_9793872e653f175b5cc3623570196606_--operator().c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800C7560 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801310B0 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
        __int64 a1,
        _QWORD *a2)
{
  _BYTE *v2; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-68h] BYREF
  char *v6[2]; // [rsp+58h] [rbp-30h] BYREF
  __m128i si128; // [rsp+68h] [rbp-20h]

  v2 = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 != *a2 )
  {
    v6[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::string::assign(v6, "cannot compare iterators of different containers");
    nlohmann::detail::invalid_iterator::create((nlohmann::detail::exception *)pExceptionObject, 0xD4u, (__int64)v6);
    throw (nlohmann::detail::invalid_iterator *)pExceptionObject;
  }
  if ( *v2 == 1 )
    return *(_QWORD *)(a1 + 8) == a2[1];
  if ( *v2 == 2 )
    return *(_QWORD *)(a1 + 16) == a2[2];
  return *(_QWORD *)(a1 + 24) == a2[3];
}
