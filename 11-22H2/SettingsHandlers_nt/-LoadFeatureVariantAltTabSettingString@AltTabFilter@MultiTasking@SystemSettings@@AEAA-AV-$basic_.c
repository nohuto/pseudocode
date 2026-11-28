/*
 * XREFs of ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x1801C85AC
 * Callers:
 *     ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C7F30 (-GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C8140 (-GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8F30 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ @ 0x1801CB050 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl)
    && std::wstring::_Equal((_QWORD *)a3, (__int64)L"SystemSettings_MultiTasking_AltTabFilter_Windows_Tabs") )
  {
    std::wstring::assign((char *)a3, L"SystemSettings_MultiTasking_AltTabFilter_20_Most_Recent", 0x37uLL);
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
