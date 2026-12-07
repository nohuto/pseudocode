/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ
 *     ??1FieldDef@bond@@QEAA@XZ
 *     ??1SchemaDef@bond@@QEAA@XZ
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ
 */

void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)this + 24);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)this + 8);
}
