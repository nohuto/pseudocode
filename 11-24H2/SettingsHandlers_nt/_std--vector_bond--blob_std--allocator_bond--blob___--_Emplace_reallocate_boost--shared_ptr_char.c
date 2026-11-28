/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_boost::shared_ptr_char_[0]__&_unsigned_int_&_unsigned_int_&__::_1_::catch$0 @ 0x1802BDD4D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1801310D4 (--$_Destroy_range@V-$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV-$allocator@.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_boost::shared_ptr_char__0_____unsigned_int___unsigned_int____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<bond::blob>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), 24LL * *(_QWORD *)(a2 + 120));
  throw;
}
