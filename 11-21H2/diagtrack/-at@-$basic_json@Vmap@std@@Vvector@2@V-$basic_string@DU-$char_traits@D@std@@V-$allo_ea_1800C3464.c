/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x1800C3464
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800C22BC (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18008B7A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18008B808 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18008B83C (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 result; // rax
  _QWORD *v5; // r8
  const char *v6; // rax
  void *v7; // rax
  const char *v8; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp-38h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v13);
    v6 = (const char *)std::operator+<char>((__int64)v12, (__int64)"cannot use at() with ", v5);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v6);
    throw (std::domain_error *)pExceptionObject;
  }
  try
  {
    v2 = *(__int64 **)(a1 + 8);
    v3 = *v2;
    if ( (v2[1] - *v2) >> 4 <= a2 )
      std::_Xout_of_range("invalid vector subscript");
    result = v3 + 16 * a2;
  }
  catch ( std::out_of_range )
  {
    std::_UIntegral_to_string<char,unsigned __int64>(v11, a2);
    v7 = (void *)std::operator+<char>((__int64)v12, (__int64)"array index ", v11);
    v8 = (const char *)std::operator+<char>((__int64)v13, v7, (__int64)" is out of range");
    std::out_of_range::out_of_range((std::logic_error *)v9, v8);
    throw (std::out_of_range *)v9;
  }
  return result;
}
