/*
 * XREFs of ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x1800C8C70
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x1800C6D5C (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x1800C6E40 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18008B7A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18008B808 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800C28F4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800C28F4.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180199080 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x1801990AC (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::expect(
        __int64 a1,
        int a2)
{
  void *token_string; // rax
  void *v4; // rax
  _QWORD *v5; // rax
  char v6; // bl
  size_t v7; // r8
  void *v8; // rax
  _QWORD *v9; // rax
  size_t v10; // r8
  char *pExceptionObject[4]; // [rsp+28h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+48h] [rbp-31h] BYREF
  char *v13[4]; // [rsp+68h] [rbp-11h] BYREF
  char *v14[4]; // [rsp+88h] [rbp+Fh] BYREF
  char *v15[4]; // [rsp+A8h] [rbp+2Fh] BYREF

  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ");
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                               a1 + 80,
                               v14);
      v4 = (void *)std::operator+<char>((__int64)v13, (__int64)"'", token_string);
      v5 = (_QWORD *)std::operator+<char>((__int64)v15, v4, (__int64)"'");
      v6 = 7;
    }
    else
    {
      v5 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v6 = 8;
    }
    v7 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    std::string::append(Src, v5, v7);
    if ( (v6 & 8) != 0 )
    {
      v6 &= ~8u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
    }
    if ( (v6 & 4) != 0 )
    {
      v6 &= ~4u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
    }
    if ( (v6 & 1) != 0 )
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v14);
    v8 = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(v13);
    v9 = (_QWORD *)std::operator+<char>((__int64)v14, (__int64)"; expected ", v8);
    v10 = v9[2];
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    std::string::append(Src, v9, v10);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v14);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, (const char *)Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
}
