/*
 * XREFs of ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00@Z
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@0Uforward_iterator_tag@1@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 */

char *__fastcall std::_Copy_unchecked<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *>(
        char *a1,
        char *a2,
        char *a3)
{
  char *i; // rdi

  for ( i = a1; i != a2; i += 64 )
  {
    std::wstring::operator=(a3, i);
    std::wstring::operator=(a3 + 32, i + 32);
    a3 += 64;
  }
  return a3;
}
