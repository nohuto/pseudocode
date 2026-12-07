/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@QEAA@XZ
 * Callers:
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$9
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>::~pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>(
        __int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1 + 56);
  std::vector<std::wstring>::_Tidy(a1 + 32);
  std::wstring::_Tidy_deallocate(a1);
}
