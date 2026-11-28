/*
 * XREFs of ??_E?$_PPLTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAAPEAXI@Z @ 0x180221B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_PPLTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAA@XZ @ 0x1802209A8 (--1-$_PPLTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@U.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
