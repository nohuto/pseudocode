/*
 * XREFs of ?CodeText@RegexpStatus@re2@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4RegexpStatusCode@2@@Z @ 0x18028A760
 * Callers:
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18028BAD4 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall re2::RegexpStatus::CodeText(_QWORD *a1, unsigned int a2)
{
  if ( a2 > 0xE )
    a2 = 1;
  std::string::string(a1, off_180346B30[a2]);
  return a1;
}
