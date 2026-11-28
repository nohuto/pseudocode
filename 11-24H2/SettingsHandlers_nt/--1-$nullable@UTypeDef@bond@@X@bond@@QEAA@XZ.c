/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800587B8
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x1800429E0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180045AA8 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1800A4DD4 (--1StructDef@bond@@QEAA@XZ.c)
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2 @ 0x1802B9411 (_std--_Uninitialized_copy_bond--StructDef___bond--StructDef___std--allocator_bond--_ea_1802B9411.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x1802B997E (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x1802D9E30 (_dynamic_atexit_destructor_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180045AA8 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(void **a1)
{
  bond::TypeDef *v2; // rcx

  v2 = (bond::TypeDef *)*a1;
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(v2);
    std::_Deallocate<16,0>(*a1, 0x20uLL);
    *a1 = 0LL;
  }
}
