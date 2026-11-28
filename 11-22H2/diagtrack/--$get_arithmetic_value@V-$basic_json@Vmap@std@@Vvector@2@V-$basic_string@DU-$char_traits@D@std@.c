/*
 * XREFs of ??$get_arithmetic_value@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@N$0A@@detail@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@1@AEAN@Z @ 0x1801DE058
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801DF0D4 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801938E0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAPEBDXZ @ 0x180194768 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall nlohmann::detail::get_arithmetic_value<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,double,0>(
        _BYTE *a1,
        double *a2)
{
  char v2; // r9
  char *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 **v6; // rax
  __int64 *result; // rax
  double v8; // xmm0_8
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-30h] BYREF

  v2 = *a1;
  if ( *a1 == 5 )
  {
    result = (__int64 *)((unsigned __int64)(a1 + 8) & -(__int64)((unsigned __int8)(v2 - 5) <= 1u));
    v8 = (double)(int)*result;
LABEL_14:
    *a2 = v8;
    return result;
  }
  if ( *a1 == 6 )
  {
    result = (__int64 *)(a1 + 8);
    if ( v2 != 6 )
      result = 0LL;
    if ( *result < 0 )
    {
      result = (__int64 *)(*result & 1 | ((unsigned __int64)*result >> 1));
      v8 = (double)(int)result + (double)(int)result;
    }
    else
    {
      v8 = (double)(int)*result;
    }
    goto LABEL_14;
  }
  if ( *a1 != 7 )
  {
    v3 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::type_name(a1);
    v4 = std::string::string(v10, v3);
    v5 = std::operator+<char>(v11, "type must be number, but is ", v4);
    nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 302, v5);
    throw (nlohmann::detail::type_error *)pExceptionObject;
  }
  v6 = (__int64 **)(a1 + 8);
  if ( v2 != 7 )
    v6 = 0LL;
  result = *v6;
  *(_QWORD *)a2 = result;
  return result;
}
