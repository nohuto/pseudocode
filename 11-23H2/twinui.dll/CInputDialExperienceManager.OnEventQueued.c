/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  int v12; // edx
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r8
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v21; // eax
  char v22; // al
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // r8
  HSTRING v25; // rbx
  int v26; // ebx
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  HSTRING_HEADER *v31; // rax
  __int64 v32; // r8
  int v33; // eax
  char v34; // al
  HSTRING_HEADER *v35; // rax
  HSTRING v36; // r8
  HSTRING v37; // rbx
  int LastError; // ebx
  int v39; // eax
  HSTRING v40; // r8
  __int64 v41; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v42; // rdx
  HWND v43; // rbx
  const WCHAR *v44; // rax
  const char *v45; // r9
  struct Windows::Foundation::IPropertyValue *v47; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v48; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v49; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v51; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v48 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v48);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      908,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      906LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_1804809A8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    v12 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), v12, 0LL);
LABEL_56:
    LastError = 0;
    goto LABEL_57;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480998);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v14) )
  {
    v12 = 12;
    goto LABEL_10;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_1804809A0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v12 = 13;
    goto LABEL_10;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480968);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v17[1].Reserved.Reserved1,
                        v18) )
  {
    v48 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v51,
                           (const WCHAR **)off_180480950)[1].Reserved.Reserved1;
    LODWORD(v49) = 0;
    v47 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                Reserved1,
                &v47);
    if ( PropVal >= 0 )
    {
      v21 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v47, (__int64)&v49);
      PropVal = v21;
      if ( v21 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v21);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
    if ( PropVal >= 0 )
    {
      v22 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        927LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
      v22 = 0;
    }
    if ( v22 )
    {
      v47 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v49;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 16, (int *)&v47);
    }
    goto LABEL_55;
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480960);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v23[1].Reserved.Reserved1,
                        v24) )
  {
    v48 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    v25 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480950)[1].Reserved.Reserved1;
    LODWORD(v49) = 0;
    v47 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
    v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            v25,
            &v47);
    if ( v26 >= 0 )
    {
      v27 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v47, (__int64)&v49);
      v26 = v27;
      if ( v27 >= 0 )
      {
        v26 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
    if ( v26 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        938LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      v28 = 0;
    }
    if ( v28 )
    {
      v47 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v49;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 17, (int *)&v47);
    }
    goto LABEL_55;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480978);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v48 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480940);
    v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            (HSTRING)v31[1].Reserved.Reserved1,
            v32,
            &v47);
    if ( v33 >= 0 )
    {
      v34 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        951LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v33);
      v34 = 0;
    }
    if ( v34 )
    {
      *((_DWORD *)this + 68) = (int)*(float *)&v47;
      *((_DWORD *)this + 69) = (int)*((float *)&v47 + 1);
    }
    goto LABEL_55;
  }
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480970);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v35[1].Reserved.Reserved1,
                       v36) )
  {
    goto LABEL_56;
  }
  v48 = (HSTRING)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
  v49 = 0LL;
  WindowsDeleteString(0LL);
  v49 = 0LL;
  v37 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180480948)[1].Reserved.Reserved1;
  v49 = 0LL;
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                v37,
                &v47);
  if ( LastError >= 0 )
  {
    v39 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v47, (__int64)&v49);
    LastError = v39;
    if ( v39 >= 0 )
    {
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v39);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v47);
  if ( LastError >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v49,
                         0LL,
                         v40) )
    {
      v43 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v42);
      if ( !v43 )
      {
        LastError = -2147023728;
        v41 = 965LL;
        goto LABEL_50;
      }
      v44 = WindowsGetStringRawBuffer(v49, 0LL);
      if ( !SetWindowTextW(v43, v44) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C6,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v45);
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v49);
    v49 = 0LL;
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v48);
    goto LABEL_56;
  }
  v41 = 961LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v41,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)LastError);
LABEL_53:
  WindowsDeleteString(v49);
  v49 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v48);
LABEL_57:
  WindowsDeleteString(string);
  return (unsigned int)LastError;
}
