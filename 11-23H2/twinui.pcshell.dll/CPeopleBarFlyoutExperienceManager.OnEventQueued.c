/*
 * XREFs of ?OnEventQueued@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendFocusToTray@CPeopleBarFlyoutExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPeopleBarFlyoutExperienceManager::OnEventQueued(
        CPeopleBarFlyoutExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v12; // eax
  HSTRING v13; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rdx
  HWND v15; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  CPeopleBarFlyoutExperienceManager *v20; // rcx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::IPropertyValue *v25; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v27; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1807F4398);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v26 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v27,
                           (const WCHAR **)&off_1807F43A0)[1].Reserved.Reserved1;
    string = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
                Reserved1,
                &v25);
    if ( PropVal >= 0 )
    {
      v12 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v25, (__int64)&string);
      PropVal = v12;
      if ( v12 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v12);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
    if ( PropVal >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v13) )
      {
        v15 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v14);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW(v15, StringRawBuffer);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
    return 0LL;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1807F4390);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v18[1].Reserved.Reserved1,
                       v19) )
  {
    return 0LL;
  }
  v21 = CPeopleBarFlyoutExperienceManager::SendFocusToTray(v20);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      747LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  v22 = CPeopleBarFlyoutExperienceManager::HideFlyout((CPeopleBarFlyoutExperienceManager *)((char *)this - 64));
  v23 = v22;
  if ( v22 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    749LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
    (const char *)(unsigned int)v22);
  return v23;
}
