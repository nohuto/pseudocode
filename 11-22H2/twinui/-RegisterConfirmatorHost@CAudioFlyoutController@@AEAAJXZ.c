/*
 * XREFs of ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1803D9D38
 * Callers:
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x1800C3580 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1803D9F30 (-RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1803DA1E4 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIHardwareConfirmatorHost@HardwareConfirmator@Internal@1@@Z @ 0x1803D96E0 (--$ActivateInstance@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@Foundation@.c)
 *     ??0?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@@Z @ 0x1803D987C (--0-$DelegateInvokeHelper@U-$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f82bb6f.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioFlyoutController::RegisterConfirmatorHost(IUnknown **this)
{
  __int64 *v2; // rbx
  HSTRING v3; // rdi
  int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, IUnknown **); // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  void **v11; // r9
  HRESULT Service; // eax
  unsigned __int32 v13; // ebx
  int v14[4]; // [rsp+20h] [rbp-48h] BYREF
  CAudioFlyoutController *v15; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (__int64 *)(this + 30);
  if ( !this[30] )
  {
    if ( WindowsCreateStringReference(
           L"Windows.Internal.HardwareConfirmator.HardwareConfirmatorHost",
           0x3Cu,
           &v16,
           (HSTRING *)&v15) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v3 = (HSTRING)v15;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
    v4 = Windows::Foundation::ActivateInstance<Windows::Internal::HardwareConfirmator::IHardwareConfirmatorHost>(
           (__int64)v3,
           v2);
    if ( v4 < 0 )
    {
      v5 = 333LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    v7 = *v2;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)*v2 + 136LL);
    *(_QWORD *)v14 = CAudioFlyoutController::OnControlInteractedWith;
    v14[2] = 0;
    v15 = (CAudioFlyoutController *)this;
    *(_OWORD *)&v16.Reserved.Reserved1 = *(_OWORD *)v14;
    v9 = (__int64)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v9 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_,-1,IInspectable *,unsigned char>(
             v9,
             (__int64)&v15);
    *(_QWORD *)v14 = v9;
    v4 = v8(v7, v9, this + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    if ( v4 < 0 )
    {
      v5 = 336LL;
      goto LABEL_6;
    }
    LOBYTE(v10) = *((_BYTE *)this + 160);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 120LL))(*v2, v10);
  }
  v11 = (void **)(this + 31);
  if ( this[31] )
    return 0LL;
  *v11 = 0LL;
  Service = IUnknown_QueryService(
              this[2],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              v11);
  v13 = Service;
  if ( Service >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x158,
    (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)Service);
  return v13;
}
