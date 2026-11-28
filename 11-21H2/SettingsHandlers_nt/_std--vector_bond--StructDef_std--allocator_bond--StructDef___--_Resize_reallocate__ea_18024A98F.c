/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$5 @ 0x18024A98F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef@bond@@0@Z @ 0x1802175E4 (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef.c)
 *     ?deallocate@?$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z @ 0x180217620 (-deallocate@-$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<bond::StructDef>::_Destroy(a1, *(bond::StructDef **)(a2 + 136), *(bond::StructDef **)(a2 + 120));
  std::allocator<bond::StructDef>::deallocate(v3, *(char **)(a2 + 32), *(_QWORD *)(a2 + 128));
  throw;
}
