/*
 * XREFs of ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18024A404
 * Callers:
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18024BED0 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1802500BC (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18005AD94 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18005CC34 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x18008FDE4 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x180124398 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

__int64 __fastcall std::vector<int>::_Resize_reallocate<int>(const void **a1, unsigned __int64 a2, _DWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  size_t size_of; // rax
  _QWORD *v9; // r14

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<winrt::hstring>::_Xlength();
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v7);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  std::_Uninitialized_fill_n<std::allocator<unsigned int>>((_DWORD *)v9 + v6, a2 - v6, a3);
  memmove_0(v9, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  return std::vector<int>::_Change_array((__int64)a1, (__int64)v9, a2, v7);
}
