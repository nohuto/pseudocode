/*
 * XREFs of ?Flush@LogMessage@@QEAAXXZ @ 0x180288524
 * Callers:
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FF10 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _o___acrt_iob_func_0 @ 0x18017A0D6 (_o___acrt_iob_func_0.c)
 */

void __fastcall LogMessage::Flush(LogMessage *this)
{
  char *v2; // rbx
  FILE *v3; // rax
  char **v4; // rcx
  char *v5[4]; // [rsp+20h] [rbp-38h] BYREF

  std::operator<<<std::char_traits<char>>((__int64)this + 8, (__int64)"\n");
  std::stringbuf::str((__int64)this + 16, v5);
  v2 = v5[2];
  v3 = o___acrt_iob_func_0(2u);
  v4 = v5;
  if ( v5[3] >= (char *)0x10 )
    v4 = (char **)v5[0];
  _o_fwrite(v4, 1LL, v2, v3);
  *(_BYTE *)this = 1;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v5);
}
