/*
 * XREFs of ??_E?$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z @ 0x180060E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18005F364 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<unsigned char>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<unsigned char>::~_Task_impl<unsigned char>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
