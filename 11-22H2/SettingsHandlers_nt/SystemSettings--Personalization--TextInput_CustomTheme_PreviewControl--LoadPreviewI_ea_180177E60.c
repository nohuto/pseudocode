/*
 * XREFs of SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180177E60
 * Callers:
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x180177D00 (SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreviewImageStreamAsy.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x180105AB8 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180138518 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18013F778 (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVP.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x180153A54 (-await_ready@-$notify_awaiter@U-$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Manage.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x180153D34 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ @ 0x18015AC30 (--$try_query@UIUnknown@@@-$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA-AV-$c.c)
 *     ??$com_weak_query_failfast@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@@Z @ 0x180170CB0 (--$com_weak_query_failfast@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettin.c)
 *     _lambda_487a4f35ef6fca5ffe54588b212d5cb7_::operator() @ 0x180172D34 (_lambda_487a4f35ef6fca5ffe54588b212d5cb7_--operator().c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18017A1AC (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_trait_ea_18017A1AC.c)
 *     ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x18018DD9C (-LoadPreviewThumbnail@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStream@Stre.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // r15
  unsigned int v6; // r8d
  _BYTE pExceptionObject[96]; // [rsp+28h] [rbp-60h] BYREF

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_16;
    case 2:
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 129);
      wil::com_weak_query_failfast<SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *>(
        (__int64 *)(a1 + 24),
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16));
      *(_BYTE *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 112) = a1 - 96;
      if ( *(_DWORD *)(a1 - 96 + 88) == 2 )
      {
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 40) = a1 + 32;
      if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(a1 + 40) )
        goto LABEL_7;
      *v2 = 4;
      ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
        v3,
        (void *)a1);
      return;
    case 4:
LABEL_7:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(a1 + 40);
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 112);
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        (struct IWeakReference **)(a1 + 24),
        (struct _GUID *)(a1 + 56));
      if ( *(_QWORD *)(a1 + 56) )
      {
        *(_DWORD *)(a1 + 72) = *(_DWORD *)(a1 + 169);
        *(_DWORD *)(a1 + 76) = *(_DWORD *)(a1 + 173);
        v4 = (_QWORD *)(a1 + 137);
        if ( *(_QWORD *)(a1 + 161) >= 8uLL )
          v4 = (_QWORD *)*v4;
        SystemSettings::Personalization::LoadPreviewThumbnail(a1 + 64, v4, *(_QWORD *)(a1 + 72));
        v5 = *(SystemSettings::DataModel::CSettingBase **)(a1 + 129);
        *(_QWORD *)(a1 + 80) = v5;
        *(_QWORD *)(a1 + 88) = a1 + 48;
        *(_QWORD *)(a1 + 96) = a1 + 64;
        if ( lambda_487a4f35ef6fca5ffe54588b212d5cb7_::operator()(a1 + 80) )
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802FCA90, v6);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 64));
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 56));
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
      *(_QWORD *)(a1 + 112) = a1 - 96;
      if ( winrt_suspend_handler )
        winrt_suspend_handler(a1 - 96);
      *(_QWORD *)(a1 + 104) = a1 - 96;
      *v2 = 0;
      if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
        goto LABEL_16;
      return;
    case 5:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
LABEL_16:
      *(_QWORD *)(a1 + 112) = a1 - 96;
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64 *)(a1 - 96));
      std::wstring::_Tidy_deallocate(a1 + 137);
      if ( *(_WORD *)(a1 + 10) )
        operator delete((void *)(a1 - 96));
      break;
    default:
      __debugbreak();
      break;
  }
}
