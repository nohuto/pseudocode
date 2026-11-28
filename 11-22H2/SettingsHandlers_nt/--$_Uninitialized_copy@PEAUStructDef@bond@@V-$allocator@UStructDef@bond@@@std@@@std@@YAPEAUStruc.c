/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243C04
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180243A78 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1802438F4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180243D7C (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180243DCC (--0-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x180243E18 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bond::Metadata *__fastcall std::_Uninitialized_copy<bond::StructDef *>(
        struct bond::Metadata *a1,
        const struct bond::Metadata *a2,
        bond::Metadata *a3)
{
  const struct bond::Metadata *i; // rsi

  for ( i = a1; i != a2; i = (const struct bond::Metadata *)((char *)i + 224) )
  {
    bond::Metadata::Metadata(a3, i);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      (char *)a3 + 184,
      (char *)i + 184);
    std::vector<bond::FieldDef>::vector<bond::FieldDef>((char *)a3 + 200, (char *)i + 200);
    a3 = (bond::Metadata *)((char *)a3 + 224);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(a3, a3);
  return a3;
}
