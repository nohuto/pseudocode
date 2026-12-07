/*
 * XREFs of ??1?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CEnumTask::RemoveDuplicateItems_::_1_::dtor$2
 *     _CEnumTask::RemoveDuplicateItems_::_1_::dtor$3
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::pair<int,std::wstring>::~pair<int,std::wstring>(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 8);
}
