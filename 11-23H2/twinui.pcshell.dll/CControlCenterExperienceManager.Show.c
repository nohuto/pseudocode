/*
 * XREFs of ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$?0AEBQEBGAEAPEBG$0A@@?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@AEBQEBGAEAPEBG@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$call@AEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@?$factory_cache_entry@UHttpFormUrlEncodedContent@Http@Web@Windows@winrt@@UIHttpFormUrlEncodedContentFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@YA?A_PPEBU?$pair@$$CBUhstring@winrt@@U12@@std@@0@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??$ShowControlCenterWithDeepLink@_NPEBGAEAEAEAEAEAEAEAEAEA_KAEA_KAEA_K@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_N$$QEAPEBGAEAE222AEA_K33@Z
 *     ??1?$iterable@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@param@winrt@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@?$consume_Windows_Web_Http_IHttpFormUrlEncodedContentFactory@UIHttpFormUrlEncodedContentFactory@Http@Web@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@param@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UTileId@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CControlCenterExperienceManager::Show(
        CControlCenterExperienceManager *this,
        HSTRING a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9)
{
  HSTRING *v13; // r14
  char v14; // al
  const unsigned __int16 *v15; // rcx
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rax
  void (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // rcx
  const unsigned __int16 *v19; // rbx
  PCWSTR v20; // rax
  __int64 *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 *); // rdi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, __int64 *); // rdi
  int v31; // eax
  _BYTE v33[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[8]; // [rsp+68h] [rbp-98h] BYREF
  char v35[8]; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR StringRawBuffer; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h] BYREF
  const unsigned __int16 *v43; // [rsp+B0h] [rbp-50h] BYREF
  const unsigned __int16 *v44; // [rsp+B8h] [rbp-48h] BYREF
  const unsigned __int16 *v45; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v46; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v47[3]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v48[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v49; // [rsp+F8h] [rbp-8h]
  __int64 *v50; // [rsp+100h] [rbp+0h]
  char v51[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v52[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v53[16]; // [rsp+128h] [rbp+28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+138h] [rbp+38h] BYREF
  __int64 v55; // [rsp+150h] [rbp+50h]
  _QWORD v56[4]; // [rsp+158h] [rbp+58h] BYREF
  HSTRING string; // [rsp+178h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v34[0] = a3;
  v33[0] = a4;
  v13 = (HSTRING *)((char *)this + 720);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v13, &StringRawBuffer);
  *((_BYTE *)this + 729) = a4 != 0;
  if ( *((_DWORD *)this + 32) == 2 || (v14 = 1, !a2) )
  {
    v14 = 0;
  }
  *((_BYTE *)this + 730) = v14;
  if ( a2 )
  {
    v36 = WindowsGetStringRawBuffer(*v13, 0LL);
    v35[0] = *((_DWORD *)this + 32) == 2;
    ControlCenterUITelemetry::ControlCenterTelemetry::ShowControlCenterWithDeepLink<bool,unsigned short const *,unsigned char &,unsigned char &,unsigned char &,unsigned char &,unsigned __int64 &,unsigned __int64 &,unsigned __int64 &>(
      v35,
      (__int64 *)&v36,
      v34,
      v33,
      &a5,
      &a6,
      (__int64 *)&a7,
      (__int64 *)&a8,
      (__int64 *)&a9);
  }
  v15 = L"true";
  v16 = L"true";
  if ( !a3 )
  {
    v16 = L"false";
  }
  v43 = v16;
  v17 = L"true";
  if ( !a5 )
  {
    v17 = L"false";
  }
  v44 = v17;
  if ( !a6 )
  {
    v15 = L"false";
  }
  v45 = v15;
  std::pair<winrt::hstring const,winrt::hstring>::pair<winrt::hstring const,winrt::hstring>(
    (__int64)v51,
    (const unsigned __int16 **)off_1807F4260,
    &v43);
  std::pair<winrt::hstring const,winrt::hstring>::pair<winrt::hstring const,winrt::hstring>(
    (__int64)v52,
    (const unsigned __int16 **)off_1807F4258,
    &v44);
  std::pair<winrt::hstring const,winrt::hstring>::pair<winrt::hstring const,winrt::hstring>(
    (__int64)v53,
    (const unsigned __int16 **)off_1807F4250,
    &v45);
  winrt::impl::make_scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>(
    (winrt::Windows::Foundation::IUnknown *)v48,
    (__int64)v51,
    (__int64)&hstringHeader);
  v49 = 1;
  v46 = v48;
  v50 = &qword_180990F08;
  _InterlockedIncrement64(&qword_180990F08);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory> )
  {
    winrt::impl::consume_Windows_Web_Http_IHttpFormUrlEncodedContentFactory<winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>,
      &v36,
      v48);
    _InterlockedDecrement64(&qword_180990F08);
  }
  else
  {
    _InterlockedDecrement64(&qword_180990F08);
    winrt::impl::factory_cache_entry<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>::call<_lambda_89d5cc9e848954b376ddd65d03be1168_ &>(
      v18,
      &v36,
      &v46);
  }
  winrt::impl::consume_Windows_Foundation_IStringable<winrt::WindowsUdk::UI::StartScreen::TileId>::ToString(
    (__int64 *)&v36,
    &StringRawBuffer);
  if ( v36 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v36);
  }
  winrt::param::iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::~iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>((__int64)v48);
  `eh vector destructor iterator'(
    v51,
    16LL,
    3LL,
    std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>);
  memset(v47, 0, sizeof(v47));
  v19 = winrt::hstring::c_str((winrt::hstring *)&StringRawBuffer);
  v20 = WindowsGetStringRawBuffer(*v13, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (__int64)v47,
    L"%ws/%ws&%ws&%ws=%llu&%ws=%llu&%ws=%llu",
    L"ms-actioncenter:controlcenter",
    v20,
    v19,
    L"edgeGestureOffset",
    a7,
    L"inputAnimationSourceId",
    a8,
    L"inputAnimationProviderId",
    a9);
  v42 = 0LL;
  v21 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.Uri");
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          *v21,
          &v42);
  v23 = v22;
  if ( v22 >= 0 )
  {
    v37 = 0LL;
    v24 = v42;
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v42 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v37);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v56, v47[0]);
    v26 = v25(v24, v56[0], &v37);
    v23 = v26;
    if ( v26 >= 0 )
    {
      v41 = 0LL;
      v55 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.System.Launcher",
        0x18u,
        0x17u);
      v27 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v55, (__int64 *)&v41);
      v23 = v27;
      if ( v27 >= 0 )
      {
        v40 = 0LL;
        v28 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v41, &v40);
        v23 = v28;
        if ( v28 >= 0 )
        {
          CSingleViewShellExperience::BoostPriority((__int64)this + 88, *((_DWORD *)this + 32) == 1);
          v39 = 0LL;
          v29 = v40;
          v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 64LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
          v31 = v30(v29, v37, &v39);
          v23 = v31;
          if ( v31 >= 0 )
          {
            v23 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              582LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
              (const char *)(unsigned int)v31);
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            572LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)(unsigned int)v28);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v40);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          570LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v27);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v41);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        567LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v37);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      565LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v47);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&StringRawBuffer);
  return v23;
}
