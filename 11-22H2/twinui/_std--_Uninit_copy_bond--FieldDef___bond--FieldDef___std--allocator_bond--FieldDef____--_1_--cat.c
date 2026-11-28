/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$4 @ 0x180428A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180098C84 (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180428DD4 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::TypeDef **i; // rbx
  bond::TypeDef *v4; // rdi
  bond::TypeDef *v5; // rdi

  for ( i = (bond::TypeDef **)(*(_QWORD *)(a2 + 88) + 208LL); i - 26 != *(bond::TypeDef ***)(a2 + 80); i += 30 )
  {
    if ( i[2] )
    {
      v4 = i[2];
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
      operator delete(v5);
      *i = 0LL;
    }
    bond::Metadata::~Metadata((void **)i - 26, a2);
  }
  throw;
}
