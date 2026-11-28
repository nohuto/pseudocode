/*
 * XREFs of ??1?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180153358
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18015345C (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeMRU@@QEAA@XZ @ 0x180153508 (--1ThemeMRU@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180043230 (-_Tidy@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 */

void __fastcall std::deque<std::wstring>::~deque<std::wstring>(void **a1)
{
  void *v2; // rcx

  std::deque<std::wstring>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, 0x10uLL);
}
