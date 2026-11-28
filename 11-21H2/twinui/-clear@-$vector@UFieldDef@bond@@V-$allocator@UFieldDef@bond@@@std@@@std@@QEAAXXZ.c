/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180424154
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180423C58 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800A81D4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::clear(bond::Metadata **a1)
{
  bond::Metadata *v1; // r14
  bond::Metadata *v3; // rbx
  bond::TypeDef **v4; // rdi
  bond::TypeDef *v5; // rbp
  bond::TypeDef *v6; // rbp

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    v4 = (bond::TypeDef **)((char *)v3 + 208);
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
      bond::Metadata::~Metadata(v3);
      v3 = (bond::Metadata *)((char *)v3 + 240);
      v4 += 30;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
