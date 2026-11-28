/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$8 @ 0x1802408FC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z @ 0x1800E091C (-_Destroy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z.c)
 *     ?deallocate@?$allocator@Vblob@bond@@@std@@QEAAXQEAVblob@bond@@_K@Z @ 0x1800E1724 (-deallocate@-$allocator@Vblob@bond@@@std@@QEAAXQEAVblob@bond@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<bond::blob>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::allocator<bond::blob>::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 120));
  throw;
}
