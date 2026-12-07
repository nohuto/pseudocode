/*
 * XREFs of ??1XamlBaseViewController@@IE$AAA@XZ
 * Callers:
 *     ??1GuidedSnapAssistViewController@@AE$AAA@XZ
 *     ??1VirtualDesktopSwitcherController@@AE$AAA@XZ
 *     ??1XamlAllUpViewController@@AE$AAA@XZ
 *     ??1XamlAltTabViewController@@AE$AAA@XZ
 *     ?__abi_Release@?QObject@Platform@@XamlBaseViewController@@UE$AAAKXZ
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$0
 *     _VirtualDesktopSwitcherController::_VirtualDesktopSwitcherController_::_1_::dtor$0
 *     _XamlAllUpViewController::_XamlAllUpViewController_::_1_::dtor$0
 *     _XamlAltTabViewController::_XamlAltTabViewController_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BJI@AA@impl@winrt@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall XamlBaseViewController::~XamlBaseViewController(__int64 *a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  __1__event_revoker_UIXamlExplorerHostWindow_XamlExplorerHost_Shell_Internal_Windows_winrt___MP8type___abi_UIXamlExplorerHostWindow_XamlExplorerHost_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BJI_AA_impl_winrt__QEAA_XZ(a1 + 13);
  if ( a1[12] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 12));
  }
  if ( a1[11] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 11));
  }
  v3 = a1[10];
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase>::Release(
      v3,
      v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 8);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 6);
}
