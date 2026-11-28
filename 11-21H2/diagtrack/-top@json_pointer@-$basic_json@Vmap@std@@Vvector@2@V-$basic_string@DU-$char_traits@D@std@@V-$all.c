/*
 * XREFs of ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x18016A12C
 * Callers:
 *     ??R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1801B7368 (--R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18006F1C0 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x18016A1F4 (--$_Assign_range@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$b.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18016A2C0 (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::top(
        __int64 *a1,
        __int64 a2)
{
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( *a1 == a1[1] )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "JSON pointer has no parent");
    throw (std::domain_error *)pExceptionObject;
  }
  std::vector<std::string>::vector<std::string>(a2, a1);
  std::string::string((__int64)pExceptionObject, *a1);
  std::vector<std::string>::_Assign_range<std::string const *>(a2, pExceptionObject, v6);
  `eh vector destructor iterator'(
    pExceptionObject,
    0x20uLL,
    1uLL,
    (void (*)(void *))std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>);
  return a2;
}
