/*
 * XREFs of ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800CD788
 * Callers:
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D30B4 (-DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservab.c)
 *     ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800D3960 (-InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservableVe.c)
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002E12C (--$_Emplace_back_with_unused_capacity@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x18002E278 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x1800CD904 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rsi
  __int64 i; // rdi
  char IsPackageInState; // al
  __int64 v8; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = xmmword_180386D90;
  for ( i = qword_180386D88; i != v5; i += 32LL )
  {
    IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(a1, i, 0LL);
    if ( a3 )
    {
      if ( !IsPackageInState )
        continue;
    }
    else if ( IsPackageInState )
    {
      continue;
    }
    v8 = a2[1];
    if ( v8 == a2[2] )
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a2, v8, i);
    else
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)a2, i);
  }
  return a2;
}
