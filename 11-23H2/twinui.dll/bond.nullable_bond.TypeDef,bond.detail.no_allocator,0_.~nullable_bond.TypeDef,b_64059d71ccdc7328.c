/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ
 * Callers:
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ
 */

__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*(bond::TypeDef **)(a1 + 8));
    result = operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
