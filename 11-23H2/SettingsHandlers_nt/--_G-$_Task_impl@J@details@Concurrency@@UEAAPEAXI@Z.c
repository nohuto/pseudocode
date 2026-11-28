/*
 * XREFs of ??_G?$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z @ 0x1800F7EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x1800F7760 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<long>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<long>::~_Task_impl<long>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
