/*
 * XREFs of ??1?$pointer_range@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 *     _UndockedSearchAppExperienceManager::AuditWebSearchExtensions_::_1_::dtor$13
 *     _UndockedSearchAppExperienceManager::AuditWebSearchExtensions_::_1_::dtor$8
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall wil::details::pointer_range<wil::reg::iterator_t<wil::reg::value_iterator_data<std::wstring>>>::~pointer_range<wil::reg::iterator_t<wil::reg::value_iterator_data<std::wstring>>>(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 64);
  return std::wstring::_Tidy_deallocate(a1);
}
