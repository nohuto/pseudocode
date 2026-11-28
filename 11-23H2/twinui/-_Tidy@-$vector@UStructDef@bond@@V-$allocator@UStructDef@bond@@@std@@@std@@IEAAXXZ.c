/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x180428F44
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x1800F8C6F (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18011C210 (--1SchemaDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180428998 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Tidy(__int64 a1)
{
  bond::StructDef *v1; // rdi
  bond::StructDef *v3; // rsi

  v1 = *(bond::StructDef **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(bond::StructDef **)(a1 + 8);
    while ( v1 != v3 )
    {
      bond::StructDef::~StructDef(v1);
      v1 = (bond::StructDef *)((char *)v1 + 224);
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
