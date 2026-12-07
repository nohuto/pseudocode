/*
 * XREFs of ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z
 * Callers:
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  __int64 v5; // rsi
  __int64 i; // rdi
  bool IsPackageInState; // al
  _QWORD *v8; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = xmmword_180386D90;
  for ( i = qword_180386D88; i != v5; i += 32LL )
  {
    IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(a1, i, 0);
    if ( a3 )
    {
      if ( !IsPackageInState )
      {
        continue;
      }
    }
    else if ( IsPackageInState )
    {
      continue;
    }
    v8 = (_QWORD *)a2[1];
    if ( v8 == (_QWORD *)a2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a2, v8, i);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)a2, i);
    }
  }
  return a2;
}
