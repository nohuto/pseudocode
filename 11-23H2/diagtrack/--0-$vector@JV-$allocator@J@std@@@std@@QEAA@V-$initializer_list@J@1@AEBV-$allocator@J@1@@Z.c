/*
 * XREFs of ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x18010703C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$3 @ 0x18034C3B6 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$3.c)
 * Callees:
 *     ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x180151CB0 (--$_Construct_n@PEBJPEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z.c)
 */

_QWORD *__fastcall std::vector<long>::vector<long>(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v5; // r10
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v8 = a2[1];
  v3 = v8;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = v3 - *a2;
  v7 = *a2;
  std::vector<long>::_Construct_n<long const *,long const *>(a1, v5 >> 2, &v7, &v8);
  return a1;
}
