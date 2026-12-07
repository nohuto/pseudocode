/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 * Callers:
 *     ?ComputeLocaleMatchScore@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     ?GetKlidLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _anonymous_namespace_::IsDriverSupportedByNarrator
 *     _anonymous_namespace_::IsNarratorLibusbDriver
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

__int64 __fastcall std::wstring::substr(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  _QWORD *v7; // rbx

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  v7 = (_QWORD *)a1;
  *(_WORD *)a2 = 0;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, a3);
  if ( v7[2] - a3 < a4 )
  {
    a4 = v7[2] - a3;
  }
  if ( v7[3] >= 8uLL )
  {
    v7 = (_QWORD *)*v7;
  }
  std::wstring::assign((char *)a2, (char *)v7 + 2 * a3, a4);
  return a2;
}
