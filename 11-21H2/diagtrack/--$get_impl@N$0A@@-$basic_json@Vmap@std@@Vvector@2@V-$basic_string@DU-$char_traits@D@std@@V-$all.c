/*
 * XREFs of ??$get_impl@N$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBANPEAN@Z @ 0x1801D158C
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801D2580 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 * Callees:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18008B7A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18008B808 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18008B83C (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<double,0>(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // rax
  __int64 v4; // rcx
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+58h] [rbp-30h] BYREF

  switch ( *(_BYTE *)a1 )
  {
    case 5:
      return (double)(int)*(_QWORD *)(a1 + 8);
    case 6:
      v4 = *(_QWORD *)(a1 + 8);
      if ( v4 < 0 )
        return (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1)) + (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1));
      else
        return (double)(int)v4;
    case 7:
      return *(double *)(a1 + 8);
    default:
      v1 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
             (_BYTE *)a1,
             v6);
      v2 = (const char *)std::operator+<char>((__int64)v7, (__int64)"type must be number, but is ", v1);
      std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v2);
      throw (std::domain_error *)pExceptionObject;
  }
}
