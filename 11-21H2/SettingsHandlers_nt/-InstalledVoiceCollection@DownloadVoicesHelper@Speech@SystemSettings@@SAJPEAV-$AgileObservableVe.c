/*
 * XREFs of ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800D56F0
 * Callers:
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ @ 0x1800C36D0 (-RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800CEA98 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D48EC (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::InstalledVoiceCollection(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // edi
  char *v9; // [rsp+28h] [rbp-60h] BYREF
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]
  char *v12[3]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(a1, (__int64 *)&v9, 0);
  v2 = v9;
  v3 = v9;
  v4 = v10;
  v5 = v10;
  while ( v3 != (char *)v5 )
  {
    std::wstring::wstring(v12, (__int64)v3);
    v6 = SystemSettings::Speech::DownloadVoicesHelper::AddToCollection(a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
        (const char *)(unsigned int)v6);
      if ( v13 >= 8 )
        std::_Deallocate<16,0>(v12[0], 2 * v13 + 2);
      v12[2] = 0LL;
      v13 = 7LL;
      LOWORD(v12[0]) = 0;
      if ( v9 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v9, v10);
        std::_Deallocate<16,0>(v9, (v11 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      return v7;
    }
    if ( v13 >= 8 )
      std::_Deallocate<16,0>(v12[0], 2 * v13 + 2);
    v3 += 32;
    v4 = v10;
    v2 = v9;
  }
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v2, v4);
    std::_Deallocate<16,0>(v9, (v11 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
