/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeakRef@01@@Z
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsActivateHostPresent
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  void *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  int v16; // eax
  void *v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  int v22; // eax
  __int128 v24; // [rsp+20h] [rbp-38h] BYREF
  char *v25; // [rsp+30h] [rbp-28h] BYREF
  __int128 v26; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  __int64 *v28; // [rsp+90h] [rbp+38h] BYREF
  __int64 v29; // [rsp+98h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+48h] BYREF
  __int64 **v31; // [rsp+A8h] [rbp+50h] BYREF

  v28 = (__int64 *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
         a2,
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (char *)this + 176);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      313LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
  {
    v30 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &v30);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 318LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_35;
    }
    if ( IsActivateHostPresent() )
    {
      if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet(v10) )
      {
        v28 = 0LL;
        v31 = &v28;
        v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v31);
        v16 = Microsoft::WRL::AsWeak<ComponentUIHostedAppFrame>((__int64)this - 72, v15);
        v7 = v16;
        if ( v16 >= 0 )
        {
          v31 = (__int64 **)v28;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
          v17 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v17 )
          {
            v18 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___(
                    (__int64)v17,
                    &v31);
          }
          else
          {
            v18 = 0LL;
          }
          *(_QWORD *)&v24 = v18;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v31);
          v29 = 0LL;
          v19 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
                  *((_QWORD *)this + 13),
                  &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
                  &v29);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 24LL))(v29, v18);
            v20 = v21;
            if ( v21 >= 0 )
            {
              wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
              if ( v18 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v28);
              goto LABEL_31;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              356LL,
              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
              (const char *)(unsigned int)v21);
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
            if ( v18 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v28);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              355LL,
              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
              (const char *)(unsigned int)v19);
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
            _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v24);
            Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v28);
          }
          v7 = v20;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            331LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v28);
        }
LABEL_35:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v30);
        return v7;
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::GetImpl'::`2'::impl,
        1u,
        v11,
        v12);
    }
    *(_QWORD *)&v24 = ComponentUIHostedAppFrame::OnBackNavigated;
    DWORD2(v24) = 0;
    v25 = (char *)this - 72;
    v26 = v24;
    v13 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
    {
      v14 = (__int64 *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>(
                         (__int64)v13,
                         (__int64)&v25);
    }
    else
    {
      v14 = 0LL;
    }
    v28 = v14;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 ***))(*(_QWORD *)v30 + 304LL))(v30, v14, &v31);
    v7 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        326LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_35;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_31:
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 136LL))(v30);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = 0;
      goto LABEL_35;
    }
    v9 = 359LL;
    goto LABEL_33;
  }
  v7 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    315LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)0x80070490LL);
  return v7;
}
