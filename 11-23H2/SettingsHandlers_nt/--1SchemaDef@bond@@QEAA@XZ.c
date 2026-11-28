/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180244180
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802441DC (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::TypeDef::~TypeDef((bond::SchemaDef *)((char *)this + 24));
  std::vector<bond::StructDef>::_Tidy(this);
}
