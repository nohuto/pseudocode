/*
 * XREFs of ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@K$0A@@detail@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@1@AEAK@Z @ 0x180153A50
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011EE0C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@Z @ 0x180191B94 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801938E0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180194768 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,unsigned long,0>(
        _BYTE *a1,
        _DWORD *a2)
{
  char v2; // r9
  _BYTE *v3; // rax
  _QWORD *v4; // rax
  double *v5; // rax
  __int64 result; // rax
  unsigned int *v7; // rax
  unsigned __int8 *v8; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-30h] BYREF

  v2 = *a1;
  if ( *a1 != 4 )
  {
    switch ( *a1 )
    {
      case 5:
        v7 = (unsigned int *)((unsigned __int64)(a1 + 8) & -(__int64)((unsigned __int8)(v2 - 5) <= 1u));
        break;
      case 6:
        v7 = (unsigned int *)(a1 + 8);
        if ( v2 != 6 )
          v7 = 0LL;
        break;
      case 7:
        v5 = (double *)(a1 + 8);
        if ( v2 != 7 )
          v5 = 0LL;
        result = (unsigned int)(int)*v5;
        goto LABEL_16;
      default:
        v3 = (_BYTE *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name();
        v4 = std::string::string(v10, v3);
        std::operator+<char>(v11, "type must be number, but is ", v4);
        nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 302);
        throw (nlohmann::detail::type_error *)pExceptionObject;
    }
    result = *v7;
    goto LABEL_16;
  }
  v8 = a1 + 8;
  if ( v2 != 4 )
    v8 = 0LL;
  result = *v8;
LABEL_16:
  *a2 = result;
  return result;
}
