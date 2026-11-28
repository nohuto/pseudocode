/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18042751C
 * Callers:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@bond@@YA?AV?$map@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@@2@@Z @ 0x1800997EC (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeReason@3_bo.c)
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@bond@@YA?AV?$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@2@@Z @ 0x1800998C0 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chan_ea_1800998C0.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E430 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::string::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
    std::string::assign(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
