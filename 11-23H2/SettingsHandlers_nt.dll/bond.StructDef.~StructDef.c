/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ
 *     ??1Metadata@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ
 */

void __fastcall bond::StructDef::~StructDef(void **this)
{
  std::vector<bond::FieldDef>::_Tidy((__int64)(this + 25));
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)(this + 23));
  bond::Metadata::~Metadata(this);
}
