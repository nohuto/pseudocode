/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ @ 0x1800A4DD4
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1800449DC (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x180052BB0 (-NewSchemaDef@-$SchemaCache@UUnknown@bond@@X@detail@bond@@SA-AUSchemaDef@3@XZ.c)
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800587B8 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1800AADC0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall bond::StructDef::~StructDef(void **this)
{
  std::vector<bond::FieldDef>::_Tidy(this + 24);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 23);
  bond::Metadata::~Metadata((bond::Metadata *)this);
}
