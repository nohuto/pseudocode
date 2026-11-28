/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802172F4
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802172F4 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x18024A9CC (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$1 @ 0x18024AA5A (_bond--StructDef--StructDef_--_1_--dtor$1.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$4 @ 0x18024AA9A (_bond--StructDef--StructDef_--_1_--dtor$4.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$10 @ 0x18024AAE6 (_bond--StructDef--StructDef_--_1_--dtor$10.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802172F4 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  char *v1; // rbx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(v1 + 24);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(v1 + 8);
    operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
