/*
 * XREFs of ??1?$MakeAllocator@VScreenClippingBrokerImpl@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?CreateScreenClippingBroker@@YAJAEAV?$ComPtr@UIScreenClippingBroker@@@WRL@Microsoft@@@Z
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspace::Discover::ObjectArray_PenWorkspace::Discover::ObjectArray_std::vector_Microsoft::WRL::ComPtr_IDiscoverRecentItem__std::allocator_Microsoft::WRL::ComPtr_IDiscoverRecentItem______&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspace::Discover::RecentAppsCache_PenWorkspace::Discover::RecentAppsCache__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspaceDiscoverBrokerFactory_IUnknown__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspaceScreenCaptureBroker_IUnknown__::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<ScreenClippingBrokerImpl>::~MakeAllocator<ScreenClippingBrokerImpl>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
