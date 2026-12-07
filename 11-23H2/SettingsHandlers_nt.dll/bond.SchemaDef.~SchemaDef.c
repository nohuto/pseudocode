/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXXZ
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::TypeDef::~TypeDef((bond::SchemaDef *)((char *)this + 24));
  std::vector<bond::StructDef>::_Tidy((__int64)this);
}
