/*
 * XREFs of ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x18016A448
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800C50A0 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ??R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1801B7368 (--R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18006F1C0 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18008B808 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008BBF0 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800C28F4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800C28F4.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800C32F0 (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x1801450BC (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x18016B068 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18016B068.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x1801B70C0 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_1801B70C0.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_unchecked(
        __int64 *a1,
        char *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  size_t v5; // rdx
  _BYTE *v6; // rax
  const void *v7; // rcx
  char *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rax
  void *v13; // rax
  const char *v14; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-30h] BYREF

  v3 = *a1;
  v4 = a1[1];
  while ( v3 != v4 )
  {
    if ( *a2 == 1 )
    {
      v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
              a2,
              (const void **)v3);
    }
    else
    {
      if ( *a2 != 2 )
      {
        v13 = (void *)std::operator+<char>(v17);
        v14 = (const char *)std::operator+<char>((__int64)v18, v13, (__int64)"'");
        std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v14);
        throw (std::out_of_range *)pExceptionObject;
      }
      v5 = *(_QWORD *)(v3 + 16);
      if ( v5 > 1 )
      {
        v6 = (_BYTE *)v3;
        if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
          v6 = *(_BYTE **)v3;
        if ( *v6 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v7 = (const void *)v3;
      if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
        v7 = *(const void **)v3;
      if ( std::_Traits_equal<std::char_traits<char>>(v7, v5, "-", 1LL) )
      {
        v10 = (__int64)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) - **((_QWORD **)a2 + 1)) >> 4;
      }
      else
      {
        std::stoi((char *)v3, v8, v9);
        v10 = v11;
      }
      v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
              a2,
              v10);
    }
    a2 = (char *)v12;
    v3 += 32LL;
  }
  return a2;
}
