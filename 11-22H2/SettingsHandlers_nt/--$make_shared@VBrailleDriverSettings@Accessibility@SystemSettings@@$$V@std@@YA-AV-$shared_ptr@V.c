/*
 * XREFs of ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ @ 0x1800312D0
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180048190 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18003290C (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleDriverSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x70uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
  memset_0(v3 + 4, 0, 0x60uLL);
  *((_QWORD *)v3 + 5) = 7LL;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>(v3 + 12);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
