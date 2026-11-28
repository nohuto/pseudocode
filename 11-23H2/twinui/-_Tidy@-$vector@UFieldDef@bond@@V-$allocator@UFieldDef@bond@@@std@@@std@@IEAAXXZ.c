/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180428E68
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180428998 (--1StructDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$4 @ 0x180428CFE (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$4.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180098B34 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1804289F4 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 a1, __int64 a2)
{
  void **v2; // rdi
  void **v4; // r14
  bond::TypeDef **v5; // rsi
  bond::TypeDef *v6; // rbp
  bond::TypeDef *v7; // rbp

  v2 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(void ***)(a1 + 8);
    if ( v2 != v4 )
    {
      v5 = (bond::TypeDef **)(v2 + 26);
      do
      {
        v6 = v5[2];
        if ( v6 )
        {
          bond::TypeDef::~TypeDef(v5[2]);
          operator delete(v6);
          v5[2] = 0LL;
        }
        v7 = *v5;
        if ( *v5 )
        {
          bond::TypeDef::~TypeDef(*v5);
          operator delete(v7);
          *v5 = 0LL;
        }
        bond::Metadata::~Metadata(v2, a2);
        v2 += 30;
        v5 += 30;
      }
      while ( v2 != v4 );
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
