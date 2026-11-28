/*
 * XREFs of ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x1800AD9A0
 * Callers:
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B160 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHQEBD@Z @ 0x1801937E4 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHQEBD@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

int __fastcall std::_Traits_compare<std::char_traits<char>>(const void *a1, size_t a2, const void *a3, size_t a4)
{
  size_t v5; // r8
  int result; // eax

  v5 = a4;
  if ( a4 >= a2 )
    v5 = a2;
  result = memcmp_0(a1, a3, v5);
  if ( !result )
  {
    if ( a2 < a4 )
      return -1;
    else
      return a2 > a4;
  }
  return result;
}
