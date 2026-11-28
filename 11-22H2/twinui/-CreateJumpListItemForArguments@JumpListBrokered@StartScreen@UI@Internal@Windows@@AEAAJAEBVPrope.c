/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B08AC
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B1228 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18000C334 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418F0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180156444 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802ADE50 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1802ADEA8 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AEB20 (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802AEB64 (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int As; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **); // rdi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  HSTRING v22; // r8
  HSTRING v23; // rcx
  const unsigned __int16 *v24; // rdx
  __int64 *v25; // rax
  int v26; // eax
  const unsigned __int16 *v27; // rbx
  __int64 (__fastcall *v28)(const unsigned __int16 *, HSTRING, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rdx
  struct Windows::UI::StartScreen::IJumpListItem *v32; // rax
  HSTRING v33; // [rsp+30h] [rbp-69h] BYREF
  HSTRING v34; // [rsp+38h] [rbp-61h] BYREF
  HSTRING v35; // [rsp+40h] [rbp-59h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v36; // [rsp+48h] [rbp-51h] BYREF
  LPVOID v37; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v38; // [rsp+58h] [rbp-41h] BYREF
  const unsigned __int16 *v39; // [rsp+60h] [rbp-39h] BYREF
  __int64 v40; // [rsp+68h] [rbp-31h] BYREF
  HSTRING string; // [rsp+70h] [rbp-29h] BYREF
  LPVOID v42; // [rsp+78h] [rbp-21h] BYREF
  LPVOID v43; // [rsp+80h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-11h] BYREF
  __int64 v45; // [rsp+90h] [rbp-9h] BYREF
  LPVOID v46; // [rsp+98h] [rbp-1h] BYREF
  HSTRING v47[2]; // [rsp+A0h] [rbp+7h] BYREF
  int v48; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v46 = 0LL;
  *(_OWORD *)v47 = PKEY_AppUserModel_DestListProvidedTitle;
  v48 = 27;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)v47, (PWSTR *)&v46);
  v6 = As;
  if ( As < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)As);
LABEL_50:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v46);
    return v6;
  }
  v33 = 0LL;
  v39 = (const unsigned __int16 *)v46;
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&v33, &v39);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
LABEL_49:
    WindowsDeleteString(v33);
    v33 = 0LL;
    goto LABEL_50;
  }
  v37 = 0LL;
  *(_OWORD *)v47 = PKEY_AppUserModel_ActivationContext;
  v48 = 20;
  v8 = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)v47, (PWSTR *)&v37);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
LABEL_48:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v37);
    goto LABEL_49;
  }
  v34 = 0LL;
  v39 = (const unsigned __int16 *)v37;
  v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&v34, &v39);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v9);
LABEL_47:
    WindowsDeleteString(v34);
    v34 = 0LL;
    goto LABEL_48;
  }
  v40 = 0LL;
  v10 = (__int64 *)Windows::Internal::StringReference::StringReference(v47, L"Windows.UI.StartScreen.JumpListItem");
  v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
          *v10,
          &v40);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
LABEL_46:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    goto LABEL_47;
  }
  v36 = 0LL;
  v12 = v40;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v40 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v14 = v13(v12, v34, v33, &v36);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v14);
LABEL_45:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_46;
  }
  v42 = 0LL;
  *(_OWORD *)v47 = PKEY_AppUserModel_DestListProvidedDescription;
  v48 = 28;
  v15 = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)v47, (PWSTR *)&v42);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15);
LABEL_44:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
    goto LABEL_45;
  }
  v35 = 0LL;
  v39 = (const unsigned __int16 *)v42;
  v16 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&v35, &v39);
  v6 = v16;
  if ( v16 < 0 )
  {
    v17 = 289LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16);
LABEL_43:
    WindowsDeleteString(v35);
    v35 = 0LL;
    goto LABEL_44;
  }
  v16 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v36 + 80LL))(
          v36,
          v35);
  v6 = v16;
  if ( v16 < 0 )
  {
    v17 = 291LL;
    goto LABEL_17;
  }
  v43 = 0LL;
  *(_OWORD *)v47 = PKEY_AppUserModel_DestListProvidedGroupName;
  v48 = 30;
  v18 = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)v47, (PWSTR *)&v43);
  v6 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18);
LABEL_42:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v43);
    goto LABEL_43;
  }
  v38 = 0LL;
  v39 = (const unsigned __int16 *)v43;
  v19 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&v38, &v39);
  v6 = v19;
  if ( v19 < 0 )
  {
    v20 = 298LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19);
LABEL_41:
    WindowsDeleteString(v38);
    v38 = 0LL;
    goto LABEL_42;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v36 + 112LL))(
          v36,
          v38);
  v6 = v19;
  if ( v19 < 0 )
  {
    v20 = 300LL;
    goto LABEL_24;
  }
  pv = 0LL;
  *(_OWORD *)v47 = PKEY_AppUserModel_DestListLogoUri;
  v48 = 29;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
              a2,
              (__int128 *)v47,
              (PWSTR *)&pv) >= 0 )
  {
    string = 0LL;
    v39 = (const unsigned __int16 *)pv;
    v21 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&string, &v39);
    v6 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v21);
LABEL_40:
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      goto LABEL_41;
    }
    v23 = string;
    if ( string )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           qword_18054C660,
                           v22) )
      {
        v39 = 0LL;
        v25 = (__int64 *)Windows::Internal::StringReference::StringReference(v47, (const unsigned __int16 (*)[23])v24);
        v26 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                *v25,
                (__int64 *)&v39);
        v6 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x138,
            (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v26);
LABEL_39:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
          goto LABEL_40;
        }
        v45 = 0LL;
        v27 = v39;
        v28 = *(__int64 (__fastcall **)(const unsigned __int16 *, HSTRING, __int64 *))(*(_QWORD *)v39 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
        v29 = v28(v27, string, &v45);
        v6 = v29;
        if ( v29 < 0 )
        {
          v30 = 315LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
          goto LABEL_39;
        }
        v29 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v36 + 128LL))(
                v36,
                v45);
        v6 = v29;
        if ( v29 < 0 )
        {
          v30 = 317LL;
          goto LABEL_38;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
      }
      v23 = string;
    }
    WindowsDeleteString(v23);
  }
  v32 = v36;
  v36 = 0LL;
  *a3 = v32;
  if ( pv )
    CoTaskMemFree(pv);
  WindowsDeleteString(v38);
  v38 = 0LL;
  if ( v43 )
    CoTaskMemFree(v43);
  WindowsDeleteString(v35);
  v35 = 0LL;
  if ( v42 )
    CoTaskMemFree(v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  WindowsDeleteString(v34);
  v34 = 0LL;
  if ( v37 )
    CoTaskMemFree(v37);
  WindowsDeleteString(v33);
  v33 = 0LL;
  if ( v46 )
    CoTaskMemFree(v46);
  return 0LL;
}
