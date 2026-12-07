/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0
 *     _std::_Uninitialized_copy_bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*(bond::TypeDef **)(a1 + 8));
    operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
