/*
 * XREFs of ?position_string@parse_error@detail@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@23@@Z @ 0x180131528
 * Callers:
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130B68 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x18013164C (--$_UIntegral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1801316C4 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@0@Z @ 0x1801317A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801317A8.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall nlohmann::detail::parse_error::position_string(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int128 v5; // [rsp+30h] [rbp-39h] BYREF
  __int128 v6; // [rsp+40h] [rbp-29h]
  _OWORD v7[2]; // [rsp+50h] [rbp-19h] BYREF
  char *Src[4]; // [rsp+70h] [rbp+7h] BYREF
  char *v9[4]; // [rsp+90h] [rbp+27h] BYREF

  std::_UIntegral_to_string<char,unsigned __int64>(v9);
  std::_UIntegral_to_string<char,unsigned __int64>(Src);
  v2 = std::string::insert(Src);
  *(_QWORD *)&v5 = 0LL;
  v6 = 0LL;
  v5 = *(_OWORD *)v2;
  v6 = *(_OWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 24) = 15LL;
  *(_BYTE *)v2 = 0;
  v3 = std::string::append(&v5, ", column ", 9uLL);
  v7[0] = *(_OWORD *)v3;
  v7[1] = *((_OWORD *)v3 + 1);
  v3[2] = 0LL;
  v3[3] = 15LL;
  *(_BYTE *)v3 = 0;
  std::operator+<char>(a1, v7, v9);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
  return a1;
}
