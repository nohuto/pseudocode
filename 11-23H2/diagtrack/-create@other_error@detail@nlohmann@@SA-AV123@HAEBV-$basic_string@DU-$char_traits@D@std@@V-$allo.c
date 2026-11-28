/*
 * XREFs of ?create@other_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801924D4
 * Callers:
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA@W4value_t@detail@2@@Z @ 0x18012FEF8 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1801C9F48 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?name@exception@detail@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@H@Z @ 0x180130B40 (-name@exception@detail@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x180130D58 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130D58.c)
 *     ??0exception@detail@nlohmann@@IEAA@HPEBD@Z @ 0x180130DBC (--0exception@detail@nlohmann@@IEAA@HPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
nlohmann::detail::exception *__fastcall nlohmann::detail::other_error::create(
        nlohmann::detail::exception *this,
        int a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  const char *v7; // r8
  char *v9[4]; // [rsp+30h] [rbp-88h] BYREF
  char *v10[4]; // [rsp+50h] [rbp-68h] BYREF
  char *v11[4]; // [rsp+70h] [rbp-48h] BYREF

  std::string::string(v10, "other_error");
  v6 = nlohmann::detail::exception::name(v11);
  std::operator+<char>(v9, v6, a3);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  v7 = (const char *)v9;
  if ( v9[3] >= (char *)0x10 )
    v7 = v9[0];
  nlohmann::detail::exception::exception(this, a2, v7);
  *(_QWORD *)this = &nlohmann::detail::invalid_iterator::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
  return this;
}
