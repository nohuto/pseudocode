/*
 * XREFs of _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const_&__::_1_::catch$0 @ 0x1802414A9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x1800F0DF0 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@QEAAXQEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@_K@Z @ 0x1800F23C4 (-deallocate@-$allocator@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@std@@QEAAXQEAV.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::deallocate(
    v3,
    *(char **)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}
