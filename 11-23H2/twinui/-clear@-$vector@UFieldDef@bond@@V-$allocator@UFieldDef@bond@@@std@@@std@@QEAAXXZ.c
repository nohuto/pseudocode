/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180428FAC
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180428AC0 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180098B34 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1804289F4 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void **__fastcall std::vector<bond::FieldDef>::clear(void ***a1, __int64 a2)
{
  void **v2; // r14
  void **v4; // rbx
  bond::TypeDef **v5; // rsi
  bond::TypeDef *v6; // rbp
  bond::TypeDef *v7; // rbp
  void **result; // rax

  v2 = a1[1];
  v4 = *a1;
  if ( *a1 != v2 )
  {
    v5 = (bond::TypeDef **)(v4 + 26);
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
      bond::Metadata::~Metadata(v4, a2);
      v4 += 30;
      v5 += 30;
    }
    while ( v4 != v2 );
  }
  result = *a1;
  a1[1] = *a1;
  return result;
}
