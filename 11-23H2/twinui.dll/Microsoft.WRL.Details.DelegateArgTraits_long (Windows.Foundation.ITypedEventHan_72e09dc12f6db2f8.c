/*
 * XREFs of ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a209a069996032e37e7ad17f6afb3bd9_@@$0?0PEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePosture@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVDevicePostureChangedArgs@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_a209a069996032e37e7ad17f6afb3bd9_@@@Z
 * Callers:
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::IDevicePosture *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePostureChangedArgs *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>>::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a209a069996032e37e7ad17f6afb3bd9_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a209a069996032e37e7ad17f6afb3bd9_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdi

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>'};
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_OWORD *)(a1 + 64) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::IDevicePosture *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePostureChangedArgs *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>>::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a209a069996032e37e7ad17f6afb3bd9_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>'};
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return a1;
}
