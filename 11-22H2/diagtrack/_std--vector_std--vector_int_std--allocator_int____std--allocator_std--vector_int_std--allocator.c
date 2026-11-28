/*
 * XREFs of _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x180369A77
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1802D6F44 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 */

void __fastcall __noreturn std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::vector<int>>>(*(_QWORD *)(a2 + 96), *(_QWORD *)(a2 + 112));
  std::_Deallocate<16,0>(*(char **)(a2 + 120), 24LL * *(_QWORD *)(a2 + 104));
  throw;
}
