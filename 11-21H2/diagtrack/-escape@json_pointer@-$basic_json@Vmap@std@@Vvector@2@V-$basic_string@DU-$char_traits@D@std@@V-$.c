/*
 * XREFs of ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800C4404
 * Callers:
 *     ??R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1801B7668 (--R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800C4850 (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
        __int64 a1,
        _OWORD *a2)
{
  char *v5[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h]
  __int64 v7; // [rsp+40h] [rbp-30h]
  char *v8[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]

  v9 = 0LL;
  v10 = 15LL;
  LOBYTE(v8[0]) = 0;
  std::string::assign(v8, "~0");
  v6 = 0LL;
  v7 = 15LL;
  LOBYTE(v5[0]) = 0;
  std::string::assign(v5, "~");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(a2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
  v6 = 0LL;
  v7 = 15LL;
  LOBYTE(v5[0]) = 0;
  std::string::assign(v5, "~1");
  v9 = 0LL;
  v10 = 15LL;
  LOBYTE(v8[0]) = 0;
  std::string::assign(v8, "/");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(a2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *a2;
  *(_OWORD *)(a1 + 16) = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 15LL;
  *(_BYTE *)a2 = 0;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a2);
  return a1;
}
