/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ
 */

__int64 __fastcall std::vector<bond::StructDef>::_Tidy(__int64 *a1)
{
  bond::StructDef *v1; // rdi
  bond::StructDef *v3; // rsi
  __int64 result; // rax

  v1 = (bond::StructDef *)*a1;
  if ( *a1 )
  {
    v3 = (bond::StructDef *)a1[1];
    while ( v1 != v3 )
    {
      bond::StructDef::~StructDef(v1);
      v1 = (bond::StructDef *)((char *)v1 + 224);
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
