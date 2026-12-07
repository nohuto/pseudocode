/*
 * XREFs of ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 */

_QWORD *__fastcall std::vector<bond::FieldDef>::vector<bond::FieldDef>(_QWORD *a1, struct bond::Metadata **a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
    a1,
    0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 4),
    a2,
    a2 + 1);
  return a1;
}
