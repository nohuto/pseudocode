/*
 * XREFs of ?name@exception@detail@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@H@Z @ 0x180130B40
 * Callers:
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130438 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130980 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130A60 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?create@other_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801924D4 (-create@other_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801925A0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C866C (-create@parse_error@detail@nlohmann@@SA-AV123@H_KAEBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x180120AA8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x180130C64 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180130CF0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130CF0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall nlohmann::detail::exception::name(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _OWORD v8[2]; // [rsp+30h] [rbp-49h] BYREF
  char *Src[4]; // [rsp+50h] [rbp-29h] BYREF
  char *v10[4]; // [rsp+70h] [rbp-9h] BYREF
  char *v11[4]; // [rsp+90h] [rbp+17h] BYREF

  v2 = (_QWORD *)std::to_string(v11);
  v3 = (_QWORD *)std::operator+<char>(v10);
  v4 = std::string::append(v3, ".", 1uLL);
  v8[0] = *(_OWORD *)v4;
  v8[1] = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = 15LL;
  *(_BYTE *)v4 = 0;
  std::string::string((__int64 *)Src, v5, v8, v2);
  v6 = std::string::append(Src, "] ", 2uLL);
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *((_OWORD *)a1 + 1) = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = 15LL;
  *(_BYTE *)v6 = 0;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v8);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  return a1;
}
