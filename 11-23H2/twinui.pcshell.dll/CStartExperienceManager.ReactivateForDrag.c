/*
 * XREFs of ?ReactivateForDrag@CStartExperienceManager@@UEAAJ_K00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$SetValue@_K@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_KPEAPEAUIInspectable@@@Z1@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?ReportReactivatingForDrag@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateForDrag(
        CStartExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  HSTRING_HEADER *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r8
  int v13; // eax
  __int64 v14; // rdx
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  HSTRING_HEADER *v17; // rax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  HSTRING v19; // rbx
  HSTRING_HEADER *v20; // rax
  HSTRING v22; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool((_QWORD *)this + 68) )
    {
      winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::ReportReactivatingForDrag(
        v8,
        a2,
        a3,
        (__int64)a4);
    }
    return 0LL;
  }
  if ( *((_QWORD *)this + 38) )
  {
    v23 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v9 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v25, &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1155LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v23);
      return v10;
    }
    v22 = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CBFF8);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v22,
            (HSTRING)v11[1].Reserved.Reserved1,
            v12,
            a2);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1157LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v22);
      goto LABEL_16;
    }
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC008);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v22,
            (HSTRING)v15[1].Reserved.Reserved1,
            v16,
            a3);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1158LL;
      goto LABEL_15;
    }
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC010);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v22,
            (HSTRING)v17[1].Reserved.Reserved1,
            v18,
            (__int64)a4);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1159LL;
      goto LABEL_15;
    }
    v19 = v23;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC048);
    v13 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((ExperienceManagerUtils **)this + 38),
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 102),
            *((HSTRING *)this + 36),
            *((HSTRING *)this + 37),
            (HSTRING)v20[1].Reserved.Reserved1,
            v19);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1160LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v22);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v23);
  }
  return 0LL;
}
