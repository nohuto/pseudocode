/*
 * XREFs of ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x180144710
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$3 @ 0x180310379 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$3.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAXPEBJ0Uforward_iterator_tag@1@@Z @ 0x180144744 (--$_Range_construct_or_tidy@PEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAXPEBJ0Uforward_iterator.c)
 */

_QWORD *__fastcall std::vector<long>::vector<long>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<long>::_Range_construct_or_tidy<long const *>(a1, v3, v2);
  return a1;
}
