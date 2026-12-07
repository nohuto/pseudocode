/*
 * XREFs of SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 * Callers:
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2
 * Callees:
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@UPackageVolume@Deployment@Management@34@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _CxxThrowException_0
 *     _lambda_487a4f35ef6fca5ffe54588b212d5cb7_::operator()
 */

// Hidden C++ exception states: #wind=2 #try_helpers=2
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v2; // rsi
  __int64 v3; // rcx
  void *v4; // r8
  const struct winrt::impl::slim_source_location *v5; // rax
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // r15
  __int64 v8; // rdx
  _BYTE pExceptionObject[96]; // [rsp+28h] [rbp-60h] BYREF

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_13;
    case 2:
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 145);
      wil::com_weak_query_failfast<SystemSettings::Personalization::PersonalizePreview *>(
        (__int64 *)(a1 + 24),
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16));
      *(_QWORD *)(a1 + 128) = a1 - 112;
      *(_BYTE *)(a1 + 32) = 0;
      if ( *(_DWORD *)(a1 - 112 + 96) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 104);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void (*)(void *, void *))a1, v4);
      return;
    case 4:
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 128);
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        (__int64 *)(a1 + 24),
        (_QWORD *)(a1 + 48));
      if ( *(_QWORD *)(a1 + 48) )
      {
        *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 185);
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 189);
        v6 = (const WCHAR *)(a1 + 153);
        if ( *(_QWORD *)(a1 + 177) > 7uLL )
        {
          v6 = *(const WCHAR **)v6;
        }
        SystemSettings::Personalization::LoadPreviewThumbnail((__int64 *)(a1 + 56), v6, *(_QWORD *)(a1 + 64));
        v7 = *(SystemSettings::DataModel::CSettingBase **)(a1 + 145);
        *(_QWORD *)(a1 + 72) = v7;
        *(_QWORD *)(a1 + 80) = a1 + 40;
        *(_QWORD *)(a1 + 88) = a1 + 56;
        if ( lambda_487a4f35ef6fca5ffe54588b212d5cb7_::operator()(a1 + 72) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"PreviewImageStream");
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 56));
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 48));
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
      *(_QWORD *)(a1 + 128) = a1 - 112;
      *(_QWORD *)(a1 + 96) = a1 - 112;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,LockScreenWidgetPackageHelperBase *,winrt::Windows::Management::Deployment::PackageVolume>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 96),
              v8) )
      {
        goto LABEL_13;
      }
      return;
    case 5:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
LABEL_13:
      *(_QWORD *)(a1 + 128) = a1 - 112;
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
      std::wstring::_Tidy_deallocate((void **)(a1 + 153));
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 112));
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
