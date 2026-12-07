/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::TypeDef **i; // rbx
  __int64 v4; // rdi
  bond::TypeDef *v5; // rdi

  for ( i = (bond::TypeDef **)(*(_QWORD *)(a2 + 88) + 208LL); i - 26 != *(bond::TypeDef ***)(a2 + 80); i += 30 )
  {
    if ( i[2] )
    {
      v4 = (__int64)i[2];
      if ( v4 )
      {
        bond::TypeDef::~TypeDef(i[2]);
        operator delete(v4);
      }
      i[2] = 0LL;
    }
    if ( *i )
    {
      v5 = *i;
      bond::TypeDef::~TypeDef(*i);
      operator delete((__int64)v5);
      *i = 0LL;
    }
    bond::Metadata::~Metadata((bond::Metadata *)(i - 26));
  }
  throw;
}
