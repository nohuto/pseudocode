/*
 * XREFs of ??1?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x18013F394
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement_::_1_::dtor$2 @ 0x180315D10 (_Microsoft--Diagnostics--ScenarioObjectCache--PerformCacheManagement_--_1_--dtor$2.c)
 *     __lambda_4eed0243a385a128cabadf8065ffb57e_::operator()_::_1_::dtor$5 @ 0x18031FAF9 (__lambda_4eed0243a385a128cabadf8065ffb57e_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>::~pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
