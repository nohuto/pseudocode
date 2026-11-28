/*
 * XREFs of ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x180217340
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x180217460 (--1SchemaDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::~vector<bond::StructDef>(__int64 a1)
{
  bond::StructDef *v1; // rbx
  bond::StructDef *v3; // rsi

  v1 = *(bond::StructDef **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(bond::StructDef **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        bond::StructDef::~StructDef(v1);
        v1 = (bond::StructDef *)((char *)v1 + 224);
      }
      while ( v1 != v3 );
      v1 = *(bond::StructDef **)a1;
    }
    std::_Deallocate<16,0>((char *)v1, 32 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 5));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
