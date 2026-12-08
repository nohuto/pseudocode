/*
 * XREFs of ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56936253@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrelaunchActivated@?$consume_Windows_ApplicationModel_Activation_IPrelaunchActivatedEventArgs@UIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_763cec3dac0cff81e03ecbc4f147f2fe___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::ActivateSearch(
        UndockedSearchAppExperienceManager *this,
        const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *a2,
        __int64 a3,
        int *a4)
{
  char v4; // si
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, __int64 *, __int64 ***); // rcx
  __int64 *v12; // rbx
  signed int v13; // eax
  char v14; // r15
  __int64 *v15; // rax
  signed int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 **v20; // [rsp+20h] [rbp-30h] BYREF
  char v21[8]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 *v25; // [rsp+88h] [rbp+38h] BYREF

  v4 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56936253>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_56936253>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    v10 = UndockedSearchAppExperienceManager::DetectAndMitigateSpartanSubdomainIssue(this);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2667LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  v11 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 ***))a2;
  if ( *(_QWORD *)a2 )
  {
    v20 = 0LL;
    v13 = (**v11)(
            v11,
            &winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,
            &v20);
    if ( v13 < 0 )
    {
      winrt::throw_hresult(v13);
    }
    v12 = (__int64 *)v20;
    v25 = (__int64 *)v20;
  }
  else
  {
    v25 = 0LL;
    v12 = 0LL;
  }
  v14 = winrt::impl::consume_Windows_ApplicationModel_Activation_IPrelaunchActivatedEventArgs<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>::PrelaunchActivated((__int64 *)&v25);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
  }
  if ( v14 || !v4 )
  {
    UndockedSearchAppExperienceManager::Activate(this, a2, v4);
  }
  else
  {
    v25 = 0LL;
    v20 = &v25;
    v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v20);
    v16 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v15);
    if ( v16 < 0 )
    {
      winrt::throw_hresult(v16);
    }
    v21[0] = v4;
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
      (winrt::Windows::Foundation::IUnknown *)&v22,
      (RTL_SRWLOCK *)a2);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(
      v23,
      (__int64 *)&v25);
    v23[1] = (__int64)this;
    v19 = Windows::Internal::ComTaskPool::QueueTask__lambda_763cec3dac0cff81e03ecbc4f147f2fe___(
            v18,
            v17,
            *((_DWORD *)this + 40),
            (__int64)v21);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v23);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2692LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v19,
        (int)v20);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
  }
}
