/*
 * XREFs of ??$_UIntegral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x180130F1C
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A9A64 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?position_string@parse_error@detail@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@23@@Z @ 0x180130DF8 (-position_string@parse_error@detail@nlohmann@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006A060 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180111BAC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

char **__fastcall std::_UIntegral_to_string<char,unsigned __int64>(char **a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  char *v4; // r10
  _BYTE v6[3]; // [rsp+45h] [rbp-13h] BYREF

  v3 = std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v6, a2);
  *a1 = v4;
  a1[2] = v4;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = (_BYTE)v4;
  if ( (_BYTE *)v3 != v6 )
    std::string::assign(a1, (void *)v3, (size_t)&v6[-v3]);
  return a1;
}
