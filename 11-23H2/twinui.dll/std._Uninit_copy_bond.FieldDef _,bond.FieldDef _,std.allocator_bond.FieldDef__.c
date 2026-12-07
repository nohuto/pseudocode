/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef **__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef **result; // rax
  bond::TypeDef **i; // rbx
  __int64 v8; // rdi
  bond::TypeDef *v9; // rdi
  bond::TypeDef **v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      bond::Metadata::Metadata((bond::Metadata *)v3, a1);
      *((_WORD *)v3 + 92) = *((_WORD *)a1 + 92);
      bond::TypeDef::TypeDef((bond::TypeDef *)(v3 + 24), (struct bond::Metadata *)((char *)a1 + 192));
      v3 += 30;
      v10 = v3;
      a1 = (struct bond::Metadata *)((char *)a1 + 240);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3 + 26; i - 26 != v10; i += 30 )
    {
      if ( i[2] )
      {
        v8 = (__int64)i[2];
        if ( v8 )
        {
          bond::TypeDef::~TypeDef(i[2]);
          operator delete(v8);
        }
        i[2] = 0LL;
      }
      if ( *i )
      {
        v9 = *i;
        bond::TypeDef::~TypeDef(*i);
        operator delete((__int64)v9);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)(i - 26));
    }
    throw;
  }
  return result;
}
