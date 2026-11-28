/*
 * XREFs of ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C4740
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800C4E00 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800C4850 (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(
        void *Src)
{
  char *v2[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v3; // [rsp+30h] [rbp-40h]
  __int64 v4; // [rsp+38h] [rbp-38h]
  char *v5[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+58h] [rbp-18h]

  v6 = 0LL;
  v7 = 15LL;
  LOBYTE(v5[0]) = 0;
  std::string::assign(v5, "/");
  v3 = 0LL;
  v4 = 15LL;
  LOBYTE(v2[0]) = 0;
  std::string::assign(v2, "~1");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(Src);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
  v3 = 0LL;
  v4 = 15LL;
  LOBYTE(v2[0]) = 0;
  std::string::assign(v2, "~");
  v6 = 0LL;
  v7 = 15LL;
  LOBYTE(v5[0]) = 0;
  std::string::assign(v5, "~0");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(Src);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v2);
}
