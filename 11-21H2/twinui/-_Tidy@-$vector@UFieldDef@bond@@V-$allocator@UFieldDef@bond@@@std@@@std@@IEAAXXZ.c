/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180424004
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180423B30 (--1StructDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$4 @ 0x180423E99 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$4.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800A81D4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 a1)
{
  bond::Metadata *v1; // rbx
  bond::Metadata *v3; // r14
  bond::TypeDef **v4; // rsi
  bond::TypeDef *v5; // rbp
  bond::TypeDef *v6; // rbp

  v1 = *(bond::Metadata **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(bond::Metadata **)(a1 + 8);
    if ( v1 != v3 )
    {
      v4 = (bond::TypeDef **)((char *)v1 + 208);
      do
      {
        v5 = v4[2];
        if ( v5 )
        {
          bond::TypeDef::~TypeDef(v4[2]);
          operator delete(v5);
          v4[2] = 0LL;
        }
        v6 = *v4;
        if ( *v4 )
        {
          bond::TypeDef::~TypeDef(*v4);
          operator delete(v6);
          *v4 = 0LL;
        }
        bond::Metadata::~Metadata(v1);
        v1 = (bond::Metadata *)((char *)v1 + 240);
        v4 += 30;
      }
      while ( v1 != v3 );
      v1 = *(bond::Metadata **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
