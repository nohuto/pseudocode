/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 7));
    operator delete(v1);
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 5));
    operator delete(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  std::vector<bond::StructDef>::_Tidy((__int64 *)this);
}
