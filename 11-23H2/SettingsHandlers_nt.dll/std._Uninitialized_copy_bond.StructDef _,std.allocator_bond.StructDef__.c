/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z
 *     ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=3
bond::Metadata *__fastcall std::_Uninitialized_copy<bond::StructDef *>(
        struct bond::Metadata **a1,
        struct bond::Metadata **a2,
        bond::Metadata *a3)
{
  struct bond::Metadata **i; // rsi

  for ( i = a1; i != a2; i += 28 )
  {
    bond::Metadata::Metadata(a3, (const struct bond::Metadata *)i);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      (__int64)a3 + 184,
      (__int64)(i + 23));
    std::vector<bond::FieldDef>::vector<bond::FieldDef>((_QWORD *)a3 + 25, i + 25);
    a3 = (bond::Metadata *)((char *)a3 + 224);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>((void **)a3, a3);
  return a3;
}
