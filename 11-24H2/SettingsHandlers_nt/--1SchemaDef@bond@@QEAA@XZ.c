/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x1800429E0
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0 @ 0x1802B4D85 (_bond--detail--SchemaCache_bond--Unknown_void_--NewSchemaDef_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1800449DC (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800587B8 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::StructDef **this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 5);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 4);
  if ( *this )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*this);
    std::_Deallocate<16,0>(*this, 8 * ((this[2] - *this) >> 3));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
