/*
 * XREFs of ??_G?$_Task_impl@_N@details@Concurrency@@UEAAPEAXI@Z @ 0x18021D870
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@_N@details@Concurrency@@UEAA@XZ @ 0x18021B3C8 (--1-$_Task_impl@_N@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<bool>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *a1,
        char a2)
{
  Concurrency::details::_Task_impl<bool>::~_Task_impl<bool>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
