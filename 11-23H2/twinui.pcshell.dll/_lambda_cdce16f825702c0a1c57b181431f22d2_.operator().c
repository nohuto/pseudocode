/*
 * XREFs of _lambda_cdce16f825702c0a1c57b181431f22d2_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cdce16f825702c0a1c57b181431f22d2___::Run
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$as@UIInspectable@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_cdce16f825702c0a1c57b181431f22d2_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r8
  int v4; // eax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r8
  int v6; // eax
  struct Windows::Foundation::Collections::IPropertySet *v7; // rsi
  const unsigned __int16 *v8; // rax
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r8
  int *v13; // r9
  int v14; // eax
  __int64 v15; // rbx
  int v16; // edx
  int v18; // [rsp+20h] [rbp-208h]
  int v19; // [rsp+20h] [rbp-208h]
  __int64 v20; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-1E0h] BYREF
  struct IInspectable *v22; // [rsp+50h] [rbp-1D8h] BYREF
  RTL_SRWLOCK v23; // [rsp+58h] [rbp-1D0h] BYREF
  _OWORD v24[3]; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v25; // [rsp+90h] [rbp-198h]
  int v26; // [rsp+98h] [rbp-190h]
  __int64 v27; // [rsp+A0h] [rbp-188h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-178h] BYREF
  HSTRING v29; // [rsp+C8h] [rbp-160h]
  _QWORD v30[6]; // [rsp+D0h] [rbp-158h] BYREF
  _DWORD *v31; // [rsp+100h] [rbp-128h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v30,
    a1);
  v30[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  if ( *v31 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v24,
      (struct wil::details::IFailureCallback *)v30,
      (const struct wil::details::StoredCallContextInfo *)(v31 + 10));
  }
  else
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0LL;
    v26 = 0;
    v27 = 0LL;
  }
  v21 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         (__int64)v29,
         &v21);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2735LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v18);
  }
  v20 = v21;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"IsActivatedFromExperienceManager",
    0x21u,
    0x20u);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
         v29,
         v3,
         1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2737LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v18);
  }
  if ( *(_BYTE *)(a1 + 328) )
  {
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"IsFirstSwitchPreLaunchActivation",
      0x21u,
      0x20u);
    v6 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
           v29,
           v5,
           1);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2740LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v18);
    }
  }
  v7 = (struct Windows::Foundation::Collections::IPropertySet *)v21;
  winrt::Windows::Foundation::IUnknown::as<IInspectable>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 336),
    &v23);
  v8 = winrt::hstring::c_str((winrt::hstring *)(a1 + 320));
  v11 = (int)ActivateApplicationForExperienceWithPropertySet((__int64)v8, v10, *v9, 0LL, v7, 1, 0LL);
  if ( v23.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v23);
  }
  v22 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 352), &v22) >= 0 && v22 )
  {
    if ( !*(_BYTE *)(a1 + 344) )
    {
      v14 = ExperienceManagerUtils::PostToUIThread(
              *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(*(_QWORD *)(a1 + 360) + 56LL),
              *(struct IUnknown **)(a1 + 360),
              (void *)0x402,
              v11);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2759LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2761LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v19);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v12,
      v13);
    v15 = *(_QWORD *)(a1 + 360);
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      v15 + 680,
      v15);
    ExperienceManagerUtils::PostToUIThread(
      *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(v15 + 56),
      (struct IUnknown *)v15,
      (void *)0x401,
      11LL);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v30,
    v16);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v30);
  return 0LL;
}
