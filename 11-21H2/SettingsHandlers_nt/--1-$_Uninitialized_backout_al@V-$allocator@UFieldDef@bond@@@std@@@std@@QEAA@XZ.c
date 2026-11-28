/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x1802172A4
 * Callers:
 *     _bond::StructDef::StructDef_::_1_::dtor$7 @ 0x18024AAC2 (_bond--StructDef--StructDef_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_backout_al<std::allocator<bond::FieldDef>>::~_Uninitialized_backout_al<std::allocator<bond::FieldDef>>(
        _QWORD **a1)
{
  return std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
}
