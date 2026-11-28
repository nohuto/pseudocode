/*
 * XREFs of ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18018E7D4
 * Callers:
 *     ??$get@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18018E86C (--$get@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@$0A@@-$basic_json@Vmap@.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B39C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1801315A0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801315A0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801925A0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180193428 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>(
        __int64 a1,
        void **a2,
        __int64 a3)
{
  _BYTE *v3; // rax
  _QWORD *v4; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v7[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+78h] [rbp-30h] BYREF

  if ( *(_BYTE *)a1 != 3 )
  {
    v3 = (_BYTE *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name(a1);
    v4 = std::string::string(v7, v3);
    std::operator+<char>(v8, "type must be string, but is ", v4);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 302);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  return std::string::operator=(a2, *(void ***)(a1 + 8), a3);
}
