/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_60556cdbaede77fad779abed6a21be98_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_60556cdbaede77fad779abed6a21be98_@@@Z
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_48f03e61741d85dde7999758d1807eca_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_48f03e61741d85dde7999758d1807eca_@@@Z
 *     ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z
 *     ??1_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_c1e97813842de44209d4c29c64e5665c___1_Windows::UI::Popups::IUICommand___::_scalar_deleting_destructor_
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r11

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v2;
}
