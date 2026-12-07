/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$4
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 */

_UNKNOWN **__fastcall std::vector<bond::FieldDef>::_Tidy(__int64 *a1)
{
  _UNKNOWN **result; // rax
  bond::Metadata *v2; // rdi
  bond::Metadata *v4; // r14
  bond::TypeDef **v5; // rsi
  __int64 v6; // rbp
  bond::TypeDef *v7; // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (bond::Metadata *)*a1;
  if ( *a1 )
  {
    v4 = (bond::Metadata *)a1[1];
    if ( v2 != v4 )
    {
      v5 = (bond::TypeDef **)((char *)v2 + 208);
      do
      {
        v6 = (__int64)v5[2];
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
          operator delete((__int64)v7);
          *v5 = 0LL;
        }
        bond::Metadata::~Metadata(v2);
        v2 = (bond::Metadata *)((char *)v2 + 240);
        v5 += 30;
      }
      while ( v2 != v4 );
    }
    result = (_UNKNOWN **)operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
