/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z @ 0x180018B44
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x180018950 (-RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ.c)
 * Callees:
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a209a069996032e37e7ad17f6afb3bd9_@@$0?0PEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePosture@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVDevicePostureChangedArgs@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_a209a069996032e37e7ad17f6afb3bd9_@@@Z @ 0x180018694 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802602E0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3)
{
  void *v4; // rax
  const char *v5; // r9
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = *a2;
  v8 = *a3;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v4 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::IDevicePosture *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePostureChangedArgs *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>>::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a209a069996032e37e7ad17f6afb3bd9_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a209a069996032e37e7ad17f6afb3bd9_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>(
                   (__int64)v4,
                   (__int64)&v7);
  *a1 = v4;
  if ( !v4 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v5);
  return a1;
}
