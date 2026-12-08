/*
 * XREFs of ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewWrapperViewEvent@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UITabletModePositionerManagerNotification@@V?$ComPtr@UITabletModePositionerManagerNotification@@@WRL@Microsoft@@@details@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?BoostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?DisableActivationTimeoutPolicy@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SearchAppLauncherLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetViewImportance@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_413f3f880149f4cff04c110e647cdbfa_::_lambda_413f3f880149f4cff04c110e647cdbfa_
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_413f3f880149f4cff04c110e647cdbfa___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall UndockedSearchAppExperienceManager::OnViewCreated(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  volatile signed __int32 **v4; // r14
  volatile signed __int32 **v5; // rax
  volatile signed __int32 **v6; // rbx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rax
  const struct _tlgProvider_t *v9; // rax
  int v10; // eax
  IUnknown *v11; // rbx
  IUnknown *v12; // rax
  IUnknown *v13; // rsi
  _QWORD *v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  volatile signed __int32 *v20; // rdi
  const char *v21; // r9
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-C8h] BYREF
  IUnknown *v24; // [rsp+28h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  volatile signed __int32 *v26; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+40h] [rbp-A8h] BYREF
  IUnknown *v28; // [rsp+50h] [rbp-98h] BYREF
  __int64 v29; // [rsp+58h] [rbp-90h] BYREF
  void **v30; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-80h] BYREF
  int v32; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h]
  LPVOID v34; // [rsp+90h] [rbp-58h]
  _BYTE v35[24]; // [rsp+98h] [rbp-50h]
  _QWORD v36[7]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v38; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+F8h] [rbp+10h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v40; // [rsp+100h] [rbp+18h] BYREF
  __int64 v41; // [rsp+108h] [rbp+20h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 824);
  v5 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)this + 103);
  v6 = v5;
  v30 = &tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>>::`vftable';
  v31[0] = 0LL;
  v31[1] = &v30;
  v31[2] = 0LL;
  v32 = 0;
  v33 = 0LL;
  try
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v31);
    v8 = *v6;
    v34 = (LPVOID)v8;
    if ( v8 )
    {
      _InterlockedIncrement(v8 + 84);
    }
    v9 = SearchAppLauncherLogging::Provider(v7);
    if ( *(_DWORD *)v9 > 5u )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)v9,
        byte_180854927,
        0LL);
    }
    v40 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
    v23 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v40,
            &v23);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1882LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        v23);
    }
    *(_QWORD *)&v27 = UndockedSearchAppExperienceManager::OnClientWindowReadyForPresentationChanged;
    DWORD2(v27) = 0;
    *(_QWORD *)v35 = this;
    *(_OWORD *)&v35[8] = v27;
    v11 = 0LL;
    v12 = (IUnknown *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v24 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v12);
      *(_OWORD *)&v13[2].lpVtbl = *(_OWORD *)v35;
      v13[4].lpVtbl = *(IUnknownVtbl **)&v35[16];
      v13->lpVtbl = (IUnknownVtbl *)&Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_58529df093aa1427e3883a5b04cbabb2_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
      v11 = v13;
      v24 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v24);
    *(_QWORD *)&v27 = v11;
    v39 = 0LL;
    v38 = 2;
    v28 = v11;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &v39,
      &GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd,
      &v28,
      &v38);
    v14 = lambda_413f3f880149f4cff04c110e647cdbfa_::_lambda_413f3f880149f4cff04c110e647cdbfa_(v36, (__int64)this, &v39);
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_413f3f880149f4cff04c110e647cdbfa___(
      &v26,
      v14);
    details::ObjectArrayAdapterImpl<ITabletModePositionerManagerNotification,Microsoft::WRL::ComPtr<ITabletModePositionerManagerNotification>>::Iterator::~Iterator((__int64)v36);
    v15 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64 *))(*(_QWORD *)v23 + 80LL))(
            v23,
            v26,
            &v29);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1902LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v15,
        v23);
    }
    Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)this + 8, (__int64 *)&v40);
    *((_QWORD *)this + 33) = v29;
    v16 = UndockedSearchAppExperienceManager::SetZBand(this);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1908LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( !*((_QWORD *)this + 8) )
    {
      goto LABEL_19;
    }
    v41 = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8,
            &v41);
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 80LL))(v41, 2LL);
      v18 = retaddr;
      if ( v17 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v41);
LABEL_19:
        UndockedSearchAppExperienceManager::SetViewImportance(this);
        UndockedSearchAppExperienceManager::CancelDeferredSuspensionTimer(this);
        UndockedSearchAppExperienceManager::CancelLastResortSuspensionTimer(this);
        UndockedSearchAppExperienceManager::BoostPriority(this);
        UndockedSearchAppExperienceManager::DisableActivationTimeoutPolicy((char *)this);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v4) )
        {
          v20 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v4);
          pv = (LPVOID)v20;
          if ( v20 )
          {
            _InterlockedIncrement(v20 + 84);
          }
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
          *((_BYTE *)v20 + 273) = 1;
          tip2::details::shared_data<1,0,0>::end_update((__int64)(v20 + 2));
          wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
          if ( pv )
          {
            tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v40);
        if ( v34 )
        {
          tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v34);
        }
        if ( v32 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
        }
        return 0LL;
      }
      v19 = 4031LL;
    }
    else
    {
      v19 = 4029LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      v19,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x788,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v21);
  }
  return result;
}
