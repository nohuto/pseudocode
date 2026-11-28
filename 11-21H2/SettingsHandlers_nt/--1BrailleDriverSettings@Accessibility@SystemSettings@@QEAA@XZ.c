/*
 * XREFs of ??1BrailleDriverSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D820
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x18004A8D0 (-_Destroy@-$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002CF54 (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::~BrailleDriverSettings(char **this)
{
  unsigned __int64 v2; // rdx

  std::_Deallocate<16,0>(this[7], (this[8] - this[7]) & 0xFFFFFFFFFFFFFFF8uLL);
  this[7] = 0LL;
  this[8] = 0LL;
  this[9] = 0LL;
  std::list<std::pair<std::wstring const,std::wstring>>::~list<std::pair<std::wstring const,std::wstring>>(this + 5);
  v2 = (unsigned __int64)this[3];
  if ( v2 >= 8 )
    std::_Deallocate<16,0>(*this, 2 * v2 + 2);
  this[2] = 0LL;
  this[3] = (char *)7;
  *(_WORD *)this = 0;
}
