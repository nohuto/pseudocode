/*
 * XREFs of ?deallocate@?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@QEAAXQEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@_K@Z @ 0x1800F23C4
 * Callers:
 *     _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const_&__::_1_::catch$0 @ 0x1802414A9 (_std--vector_std--shared_ptr_Concurrency--details--_Task_impl_unsigned_char____std--allocator_st.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
