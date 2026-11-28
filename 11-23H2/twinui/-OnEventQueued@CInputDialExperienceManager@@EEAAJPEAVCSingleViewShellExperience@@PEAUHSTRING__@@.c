/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18028AF70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180008CF0 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180040770 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418D0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x1800E6210 (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x1800E6230 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18022FAC0 (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180250FC8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING v12; // r8
  unsigned int v13; // r8d
  int v14; // edx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  HSTRING v33; // rbx
  int v34; // ebx
  int v35; // eax
  char v36; // al
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rax
  __int64 v42; // r8
  int v43; // eax
  char v44; // al
  HSTRING_HEADER *v45; // rax
  HSTRING v46; // r8
  unsigned int v47; // r8d
  HSTRING v48; // rbx
  int LastError; // ebx
  int v50; // eax
  HSTRING v51; // r8
  __int64 v52; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v53; // rdx
  HWND v54; // rbx
  const WCHAR *v55; // rax
  const char *v56; // r9
  struct Windows::Foundation::IPropertyValue *v58; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v59; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v60; // [rsp+40h] [rbp-40h]
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v62; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v59 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v59);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x38Cu,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38A,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_1804809A8, v9);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v11[1].Reserved.Reserved1,
                        v12) )
  {
    v14 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), v14, 0LL);
LABEL_56:
    LastError = 0;
    goto LABEL_57;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480998, v13);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v14 = 12;
    goto LABEL_10;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_1804809A0, v17);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v18[1].Reserved.Reserved1,
                        v19) )
  {
    v14 = 13;
    goto LABEL_10;
  }
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480968, v20);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v21[1].Reserved.Reserved1,
                        v22) )
  {
    v59 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v62,
                           (const WCHAR **)off_180480950,
                           v24)[1].Reserved.Reserved1;
    LODWORD(v60) = 0;
    v58 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
                Reserved1,
                &v58);
    if ( PropVal >= 0 )
    {
      v27 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v58);
      PropVal = v27;
      if ( v27 >= 0 )
        PropVal = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v27);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
    if ( PropVal >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39F,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
      v28 = 0;
    }
    if ( v28 )
    {
      v58 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v60;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 16, (int *)&v58);
    }
    goto LABEL_55;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480960, v23);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v59 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
    v33 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &v62,
                     (const WCHAR **)off_180480950,
                     v32)[1].Reserved.Reserved1;
    LODWORD(v60) = 0;
    v58 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
    v34 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
            v33,
            &v58);
    if ( v34 >= 0 )
    {
      v35 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v58);
      v34 = v35;
      if ( v35 >= 0 )
        v34 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v35);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
    if ( v34 >= 0 )
    {
      v36 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AA,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v34);
      v36 = 0;
    }
    if ( v36 )
    {
      v58 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v60;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 17, (int *)&v58);
    }
    goto LABEL_55;
  }
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480978, v31);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v37[1].Reserved.Reserved1,
                        v38) )
  {
    v59 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480940, v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
            (HSTRING)v41[1].Reserved.Reserved1,
            v42,
            &v58);
    if ( v43 >= 0 )
    {
      v44 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B7,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
      v44 = 0;
    }
    if ( v44 )
    {
      *((_DWORD *)this + 68) = (int)*(float *)&v58;
      *((_DWORD *)this + 69) = (int)*((float *)&v58 + 1);
    }
    goto LABEL_55;
  }
  v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480970, v39);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v45[1].Reserved.Reserved1,
                       v46) )
    goto LABEL_56;
  v59 = (HSTRING)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
  v60 = 0LL;
  WindowsDeleteString(0LL);
  v60 = 0LL;
  v48 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_180480948, v47)[1].Reserved.Reserved1;
  v60 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
                v48,
                &v58);
  if ( LastError >= 0 )
  {
    v50 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v58);
    LastError = v50;
    if ( v50 >= 0 )
      LastError = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v50);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v58);
  if ( LastError >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v60,
                         0LL,
                         v51) )
    {
      v54 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v53);
      if ( !v54 )
      {
        LastError = -2147023728;
        v52 = 965LL;
        goto LABEL_50;
      }
      v55 = WindowsGetStringRawBuffer(v60, 0LL);
      if ( !SetWindowTextW(v54, v55) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C6,
                      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v56);
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v60);
    v60 = 0LL;
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v59);
    goto LABEL_56;
  }
  v52 = 961LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v52,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)LastError);
LABEL_53:
  WindowsDeleteString(v60);
  v60 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v59);
LABEL_57:
  WindowsDeleteString(string);
  return (unsigned int)LastError;
}
