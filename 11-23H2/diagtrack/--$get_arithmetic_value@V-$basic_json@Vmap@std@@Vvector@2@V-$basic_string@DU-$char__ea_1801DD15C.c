/*
 * XREFs of ??$get_arithmetic_value@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_K$0A@@detail@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@1@AEA_K@Z @ 0x1801DD15C
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801DDFE4 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     _lambda_9793872e653f175b5cc3623570196606_::operator() @ 0x18030B250 (_lambda_9793872e653f175b5cc3623570196606_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1801315A0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801315A0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801925A0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180193428 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall nlohmann::detail::get_arithmetic_value<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,unsigned __int64,0>(
        _BYTE *a1,
        unsigned __int64 *a2)
{
  char v2; // r9
  char *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  double *v6; // rax
  unsigned __int64 v7; // rcx
  double v8; // xmm0_8
  unsigned __int64 result; // rax
  unsigned __int64 *v10; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v13[4]; // [rsp+78h] [rbp-30h] BYREF

  v2 = *a1;
  if ( *a1 == 5 )
  {
    v10 = (unsigned __int64 *)((unsigned __int64)(a1 + 8) & -(__int64)((unsigned __int8)(v2 - 5) <= 1u));
LABEL_15:
    result = *v10;
    goto LABEL_16;
  }
  if ( *a1 == 6 )
  {
    v10 = (unsigned __int64 *)(a1 + 8);
    if ( v2 != 6 )
      v10 = 0LL;
    goto LABEL_15;
  }
  if ( *a1 != 7 )
  {
    v3 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name(a1);
    v4 = std::string::string(v12, v3);
    v5 = std::operator+<char>(v13, "type must be number, but is ", v4);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 302, v5);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  v6 = (double *)(a1 + 8);
  v7 = 0LL;
  if ( v2 != 7 )
    v6 = 0LL;
  v8 = *v6;
  if ( *v6 >= 9.223372036854776e18 )
  {
    v8 = v8 - 9.223372036854776e18;
    if ( v8 < 9.223372036854776e18 )
      v7 = 0x8000000000000000uLL;
  }
  result = v7 + (unsigned int)(int)v8;
LABEL_16:
  *a2 = result;
  return result;
}
