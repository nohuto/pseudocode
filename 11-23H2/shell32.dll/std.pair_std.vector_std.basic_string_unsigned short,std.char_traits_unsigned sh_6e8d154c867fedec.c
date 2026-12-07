/*
 * XREFs of ??1?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@std@@QEAA@XZ
 * Callers:
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$19
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$30
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$8
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>::~pair<std::vector<std::wstring> const,std::vector<std::wstring> const>(
        __int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1 + 24);
  std::vector<std::wstring>::_Tidy(a1);
}
