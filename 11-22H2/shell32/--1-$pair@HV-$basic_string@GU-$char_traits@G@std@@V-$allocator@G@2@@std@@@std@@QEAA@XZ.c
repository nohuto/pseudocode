/*
 * XREFs of ??1?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x180579E5C
 * Callers:
 *     _CEnumTask::RemoveDuplicateItems_::_1_::dtor$2 @ 0x18057E12C (_CEnumTask--RemoveDuplicateItems_--_1_--dtor$2.c)
 *     _CEnumTask::RemoveDuplicateItems_::_1_::dtor$3 @ 0x18057E138 (_CEnumTask--RemoveDuplicateItems_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<int,std::wstring>::~pair<int,std::wstring>(__int64 a1)
{
  return std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 8));
}
