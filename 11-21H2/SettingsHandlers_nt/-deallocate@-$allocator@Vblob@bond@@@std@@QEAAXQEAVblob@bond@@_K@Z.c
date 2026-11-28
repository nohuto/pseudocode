/*
 * XREFs of ?deallocate@?$allocator@Vblob@bond@@@std@@QEAAXQEAVblob@bond@@_K@Z @ 0x1800E1724
 * Callers:
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$8 @ 0x1802408FC (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_bond--blob__--_1_--cat.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<bond::blob>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 32 * a3);
}
