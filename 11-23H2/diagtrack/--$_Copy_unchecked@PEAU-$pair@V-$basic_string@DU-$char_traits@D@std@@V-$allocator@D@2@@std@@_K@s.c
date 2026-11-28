/*
 * XREFs of ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00@Z @ 0x180223170
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@0Uforward_iterator_tag@1@@Z @ 0x180222F50 (--$_Assign_range@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B39C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Copy_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 v6; // rax

  v3 = a3;
  for ( i = a1; i != a2; v3 += 40LL )
  {
    std::string::operator=((void **)v3, (void **)i, a3);
    v6 = *(_QWORD *)(i + 32);
    i += 40LL;
    *(_QWORD *)(v3 + 32) = v6;
  }
  return v3;
}
