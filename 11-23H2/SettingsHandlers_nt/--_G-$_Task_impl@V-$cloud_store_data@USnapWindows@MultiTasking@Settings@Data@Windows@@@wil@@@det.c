/*
 * XREFs of ??_G?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801C65C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801C53DC (--1-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@deta.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
