/*
 * XREFs of ??1?$enable_shared_from_this@VCAppThumbnailWindow@@@std@@IEAA@XZ
 * Callers:
 *     ?ActivateProvider@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AUTransitionScreenId@TransitionScreen@CloudDesktop@3456@AEBU8893456@AEBURemoteDesktopProviderInfo@3456@@Z
 *     __lambda_c08ce6a39495b94ac81d1bf94c809a99_::_lambda_c08ce6a39495b94ac81d1bf94c809a99__::_1_::dtor$0
 *     __lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::_lambda_d5554fb7d1d16b7c69ea1af45fa7d089__::_1_::dtor$0
 *     __lambda_e1015264fe649a72270f58c4e4d07372_::_lambda_e1015264fe649a72270f58c4e4d07372__::_1_::dtor$0
 *     _CAppThumbnailWindow::CAppThumbnailWindow_::_1_::dtor$0
 *     _CAppThumbnailWindow::Close_::_1_::dtor$2
 *     _CAppThumbnailWindow::SetupFlickScaleFactorAnimations_::_1_::dtor$1
 *     _CAppThumbnailWindow::StartMinimizeGestureOperation_::_1_::dtor$1
 *     _CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _GuidedSnapAssistControl::GuidedSnapAssistControl_::_1_::dtor$0
 *     _std::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void_::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void___lambda_66e3247105c53d232400c257ddcfd6f2__0__::_1_::dtor$1
 *     _std::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void_::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void___lambda_c08ce6a39495b94ac81d1bf94c809a99__0__::_1_::dtor$1
 *     _std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void_::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__0__::_1_::dtor$1
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void___lambda_66e3247105c53d232400c257ddcfd6f2__const_&__::_1_::dtor$2
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void___lambda_c08ce6a39495b94ac81d1bf94c809a99__const_&__::_1_::dtor$2
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__const_&__::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$19
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubscribeToRemoteSessionExitRequestedEvent_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToTransitionScreenDismissEvent_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$16
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$21
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchConnectionHandler_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::ActivateProvider_::_1_::dtor$8
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::enable_shared_from_this<CAppThumbnailWindow>::~enable_shared_from_this<CAppThumbnailWindow>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
