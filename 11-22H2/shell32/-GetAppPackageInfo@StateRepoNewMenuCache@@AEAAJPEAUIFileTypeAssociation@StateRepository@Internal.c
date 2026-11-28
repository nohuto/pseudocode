/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x18000AF90
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801A006C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274E1C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295298 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5)
{
  __int64 (__fastcall *v8)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 **); // rdi
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rbx
  __int64 (__fastcall *v20)(__int64 *, __int64 **); // rdi
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned int v25; // eax
  __int64 v26; // rax
  HSTRING v27; // rdi
  HRESULT v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  HSTRING v31; // rbx
  int ActivationFactory; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64 *, __int64 **); // rsi
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  HSTRING v38; // rax
  HSTRING v39; // rax
  int packagePublisherId; // [rsp+20h] [rbp-E0h]
  unsigned int packagePublisherIda; // [rsp+20h] [rbp-E0h]
  HSTRING v43; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v48; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v49; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v52; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v53; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+A0h] [rbp-60h] BYREF
  UINT32 packageNameLength[3]; // [rsp+A4h] [rbp-5Ch] BYREF
  WCHAR packageName[56]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v58[16]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a3 = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  v54 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
  v9 = v8(a2, &v54);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9,
      packagePublisherId);
LABEL_41:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
    return v10;
  }
  v47 = 0LL;
  v11 = v54;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  v13 = v12(v11, &v47);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v13,
      packagePublisherId);
LABEL_40:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    goto LABEL_41;
  }
  v46 = 0LL;
  v14 = v47;
  v15 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v47 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  v16 = v15(v14, &v46);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v16,
      packagePublisherId);
LABEL_39:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
    goto LABEL_40;
  }
  v48 = 0LL;
  v17 = *v46;
  v48 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v17 + 176))(v46, &v48);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v18,
      packagePublisherId);
LABEL_38:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v48);
    goto LABEL_39;
  }
  v43 = 0LL;
  v49 = 0LL;
  v19 = v46;
  v20 = *(__int64 (__fastcall **)(__int64 *, __int64 **))(*v46 + 96);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v49);
  v21 = v20(v19, &v49);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v21,
      packagePublisherId);
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v49);
LABEL_37:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v43);
    goto LABEL_38;
  }
  string = 0LL;
  v22 = *v49;
  string = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v22 + 128))(v49, &string);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v23,
      packagePublisherId);
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    goto LABEL_25;
  }
  memset_0(packageName, 0, 0x66uLL);
  packageNameLength[0] = 51;
  packagePublisherIdLength = 14;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v25 = PackageNameAndPublisherIdFromFamilyName(
          StringRawBuffer,
          packageNameLength,
          packageName,
          &packagePublisherIdLength,
          v58);
  if ( v25 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x10E,
            (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)v25,
            packagePublisherIda);
    goto LABEL_28;
  }
  v26 = -1LL;
  do
    ++v26;
  while ( packageName[v26] );
  v43 = 0LL;
  WindowsCreateString(packageName, v26, &v43);
  v27 = v43;
  if ( !v43 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      packagePublisherIda);
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_25;
  }
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v49);
  v51 = 0LL;
  v45 = 0LL;
  v28 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackageLocation", 0x30u, &hstringHeader, &v45);
  if ( v28 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28, v29, v30);
    __debugbreak();
  }
  v31 = v45;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v31, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v51);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)ActivationFactory,
      packagePublisherIda);
LABEL_36:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v51);
    goto LABEL_37;
  }
  v52 = 0LL;
  v33 = v51;
  v34 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v51 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v52);
  v35 = v34(v33, v46, &v52);
  v10 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v35,
      packagePublisherIda);
LABEL_35:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v52);
    goto LABEL_36;
  }
  v53 = 0LL;
  v36 = *v52;
  v53 = 0LL;
  v37 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v36 + 128))(v52, &v53);
  v10 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v37,
      packagePublisherIda);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v53);
    goto LABEL_35;
  }
  v38 = v48;
  v48 = 0LL;
  *a3 = v38;
  *a5 = v27;
  v39 = v53;
  v53 = 0LL;
  *a4 = v39;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v51);
  if ( v48 )
    WindowsDeleteString(v48);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
  return 0LL;
}
