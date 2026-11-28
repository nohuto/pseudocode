/*
 * XREFs of ?Flush@LogMessage@@QEAAXXZ @ 0x1802C5028
 * Callers:
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180155CA4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _o___acrt_iob_func_0 @ 0x1801698D6 (_o___acrt_iob_func_0.c)
 */

void __fastcall LogMessage::Flush(LogMessage *this)
{
  char *v2; // rbx
  FILE *v3; // rax
  char **v4; // rcx
  char *v5[4]; // [rsp+28h] [rbp-30h] BYREF

  std::operator<<<std::char_traits<char>>((__int64)this + 8, (__int64)"\n");
  std::stringbuf::str((__int64)this + 16, (__int64)v5);
  v2 = v5[2];
  v3 = o___acrt_iob_func_0(2u);
  v4 = v5;
  if ( v5[3] >= (char *)0x10 )
    v4 = (char **)v5[0];
  _o_fwrite(v4, 1LL, v2, v3);
  *(_BYTE *)this = 1;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
}
