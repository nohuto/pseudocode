/*
 * XREFs of ??$int_to_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@Z @ 0x18028E0E4
 * Callers:
 *     ?key@?$iteration_proxy_value@V?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@detail@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180296B68 (-key@-$iteration_proxy_value@V-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A8E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180111BAC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18011AF38 (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall nlohmann::detail::int_to_string<std::string>(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v3; // rax
  char *v4[6]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v5[3]; // [rsp+5Dh] [rbp-1Bh] BYREF

  v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v5, a2);
  std::string::string((__int64)v4, v3, v5);
  std::string::operator=(a1, (__int64)v4);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v4);
}
