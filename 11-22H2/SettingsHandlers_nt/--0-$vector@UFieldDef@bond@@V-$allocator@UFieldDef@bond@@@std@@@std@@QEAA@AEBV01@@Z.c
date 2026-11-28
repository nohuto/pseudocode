/*
 * XREFs of ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180243DCC
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243C04 (--$_Uninitialized_copy@PEAUStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStruc.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x180243688 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 */

_QWORD *__fastcall std::vector<bond::FieldDef>::vector<bond::FieldDef>(_QWORD *a1, __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
    a1,
    0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4),
    (struct bond::Metadata **)a2);
  return a1;
}
