/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 * Callers:
 *     _api_alchemy_config::InitConfig_::_1_::dtor$5
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot___0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(__int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 32);
  return std::wstring::_Tidy_deallocate(a1);
}
