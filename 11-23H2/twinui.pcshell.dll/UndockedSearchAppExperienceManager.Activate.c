/*
 * XREFs of ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     _lambda_763cec3dac0cff81e03ecbc4f147f2fe_::operator()
 * Callees:
 *     ??$?8VImmersiveMonitorHelper@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VImmersiveMonitorHelper@@@01@$$T@Z
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??9winrt@@YA_NAEBUhstring@0@0@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrelaunchActivated@?$consume_Windows_ApplicationModel_Activation_IPrelaunchActivatedEventArgs@UIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAAX_NPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UnregisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_cdce16f825702c0a1c57b181431f22d2_::__lambda_cdce16f825702c0a1c57b181431f22d2_
 *     _lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2__0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cdce16f825702c0a1c57b181431f22d2___
 */

// Hidden C++ exception states: #wind=6
void __fastcall UndockedSearchAppExperienceManager::Activate(
        UndockedSearchAppExperienceManager *this,
        const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *a2,
        char a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 (__fastcall ***v8)(_QWORD, __int64 *, __int64 **); // rcx
  __int64 *v9; // rbx
  signed int v10; // eax
  char v11; // si
  const unsigned __int16 *v12; // rbx
  __int64 *v13; // rax
  signed int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  int v19; // [rsp+20h] [rbp-E0h]
  _BYTE v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v21[8]; // [rsp+48h] [rbp-B8h] BYREF
  winrt::impl *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v26[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[368]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v20[0] = a3;
  (*(void (__fastcall **)(_QWORD, winrt::impl **))(**((_QWORD **)this + 12) + 8LL))(*((_QWORD *)this + 12), &v22);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl,
         v5,
         v6,
         v7)
    && Microsoft::WRL::operator==<ImmersiveMonitorHelper>((_QWORD *)this + 8)
    && winrt::operator!=((__int64)this + 192, (__int64 *)&v22) )
  {
    UndockedSearchAppExperienceManager::UnregisterViewEventDispatcherHandler(this);
    UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(this);
  }
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))a2;
  if ( *(_QWORD *)a2 )
  {
    v23 = 0LL;
    v10 = (**v8)(
            v8,
            &winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,
            &v23);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10);
    }
    v9 = v23;
    v24 = v23;
  }
  else
  {
    v24 = 0LL;
    v9 = 0LL;
  }
  v11 = winrt::impl::consume_Windows_ApplicationModel_Activation_IPrelaunchActivatedEventArgs<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>::PrelaunchActivated((__int64 *)&v24);
  v21[0] = v11;
  if ( v9 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
  }
  v12 = winrt::hstring::c_str((winrt::hstring *)&v22);
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"UndockedSearchAppExperienceManager_ActivateSearch");
  v26[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::StartActivity(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v26,
    v11,
    v12);
  v25 = 0LL;
  v23 = &v25;
  v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v23);
  v14 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v13);
  if ( v14 < 0 )
  {
    winrt::throw_hresult(v14);
  }
  v15 = lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2__0(
          (__int64)v27,
          (__int64)v26,
          &v22,
          v21,
          a2,
          v20,
          &v25,
          (__int64)this);
  v18 = Windows::Internal::ComTaskPool::QueueTask__lambda_cdce16f825702c0a1c57b181431f22d2___(
          v17,
          v16,
          *((_DWORD *)this + 40),
          v15);
  lambda_cdce16f825702c0a1c57b181431f22d2_::__lambda_cdce16f825702c0a1c57b181431f22d2_((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v27);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2776LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v18,
      v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
}
