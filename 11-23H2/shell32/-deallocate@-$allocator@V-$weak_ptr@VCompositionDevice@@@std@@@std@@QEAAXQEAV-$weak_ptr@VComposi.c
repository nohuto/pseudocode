/*
 * XREFs of ?deallocate@?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@QEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K@Z @ 0x180161AA0
 * Callers:
 *     _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice__const_&__::_1_::catch$0 @ 0x18015FB7B (_std--vector_std--weak_ptr_CompositionDevice__std--allocator_std--weak_ptr_CompositionDevice____.c)
 *     _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice____::_1_::catch$6 @ 0x18015FCB2 (_std--vector_std--weak_ptr_CompositionDevice__std--allocator_std--weak_ptr_Composit_ea_18015FCB2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
