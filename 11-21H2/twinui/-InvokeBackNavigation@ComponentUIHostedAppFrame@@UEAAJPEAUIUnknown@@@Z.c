/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x180324FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800104C8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsActivateHostPresent @ 0x1800B35E8 (IsActivateHostPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeakRef@01@@Z @ 0x180323580 (--$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeak.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___ @ 0x180323968 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180323968.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@@Z @ 0x1803239F0 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$_ea_1803239F0.c)
 *     ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ @ 0x1803253A0 (-IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180325ADC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagement@@@details@wil@@QEAAX_NW4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180325B60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v5; // eax
  __int64 v6; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v12; // rcx
  void *v13; // rax
  struct IUnknown *v14; // rax
  __int64 *v15; // rax
  int v16; // eax
  void *v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int128 v22; // [rsp+20h] [rbp-38h] BYREF
  char *v23; // [rsp+30h] [rbp-28h] BYREF
  __int128 v24; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  struct IUnknown *v26; // [rsp+90h] [rbp+38h] BYREF
  __int64 *v27; // [rsp+98h] [rbp+40h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+48h] BYREF
  __int64 **v29; // [rsp+A8h] [rbp+50h] BYREF

  v26 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
         a2,
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (char *)this + 176);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x139,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  v6 = *((_QWORD *)this + 13);
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  v28 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
         v6,
         &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
         &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 318LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_32;
  }
  if ( !IsActivateHostPresent() )
  {
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::GetImpl'::`2'::impl,
      v11);
LABEL_9:
    *(_QWORD *)&v22 = ComponentUIHostedAppFrame::OnBackNavigated;
    DWORD2(v22) = 0;
    v23 = (char *)this - 72;
    v24 = v22;
    v13 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v14 = (struct IUnknown *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>(
                                 (__int64)v13,
                                 (__int64)&v23);
    else
      v14 = 0LL;
    v26 = v14;
    v21 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64 **))(*(_QWORD *)v28 + 304LL))(v28, v14, &v27);
    v9 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x146,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_28:
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 136LL))(v28);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_32;
    }
    v10 = 359LL;
    goto LABEL_30;
  }
  if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet(v12) )
    goto LABEL_9;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagement>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowManagement>::GetImpl'::`2'::impl,
    0LL);
  v27 = 0LL;
  v29 = &v27;
  v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v29);
  v16 = Microsoft::WRL::AsWeak<ComponentUIHostedAppFrame>((__int64)this - 72, v15);
  v9 = v16;
  if ( v16 >= 0 )
  {
    v29 = (__int64 **)v27;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    v17 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
      v18 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___(
              (__int64)v17,
              &v29);
    else
      v18 = 0LL;
    *(_QWORD *)&v22 = v18;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v29);
    v26 = 0LL;
    v19 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
            &v26);
    v9 = v19;
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v26->__vftable[1].QueryInterface)(v26, v18);
      v9 = v19;
      if ( v19 >= 0 )
      {
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
        goto LABEL_28;
      }
      v20 = 356LL;
    }
    else
    {
      v20 = 355LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v16);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
LABEL_32:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
  return v9;
}
