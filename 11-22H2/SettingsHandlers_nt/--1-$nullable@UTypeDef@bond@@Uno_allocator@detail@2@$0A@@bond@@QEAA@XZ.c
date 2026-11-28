/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802440A4
 * Callers:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802441A8 (--1StructDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802441DC (--1TypeDef@bond@@QEAA@XZ.c)
 *     _std::_Uninitialized_copy_bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2 @ 0x180278A84 (_std--_Uninitialized_copy_bond--StructDef___std--allocator_bond--StructDef____--_1_--dtor$2.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x180278B4F (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802441DC (--1TypeDef@bond@@QEAA@XZ.c)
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
