/*
 * XREFs of ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18022491C
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@0Uforward_iterator_tag@1@@Z @ 0x1802240D0 (--$_Assign_range@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180224FBC (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800BD670 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??0?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@QEAA@AEBU01@@Z @ 0x180224F88 (--0-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        __int64 a1,
        __int64 a2,
        char **a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    std::pair<std::string,unsigned __int64>::pair<std::string,unsigned __int64>(a3, i);
    a3 += 5;
  }
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(a3, a3);
  return a3;
}
