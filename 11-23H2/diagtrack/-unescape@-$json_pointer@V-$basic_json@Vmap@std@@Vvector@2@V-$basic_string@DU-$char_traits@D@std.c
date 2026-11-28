/*
 * XREFs of ?unescape@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CBD70
 * Callers:
 *     ?split@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1801CB918 (-split@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?replace_substring@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x1801CAA48 (-replace_substring@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::unescape(
        _QWORD *Src)
{
  char *v2[4]; // [rsp+20h] [rbp-50h] BYREF
  char *v3[4]; // [rsp+40h] [rbp-30h] BYREF

  std::string::string(v3, "/");
  std::string::string(v2, "~1");
  nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::replace_substring(
    Src,
    (__int64)v2,
    (__int64)v3);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v3);
  std::string::string(v2, "~");
  std::string::string(v3, "~0");
  nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::replace_substring(
    Src,
    (__int64)v3,
    (__int64)v2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v3);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v2);
}
