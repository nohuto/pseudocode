/*
 * XREFs of ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180055F9C
 * Callers:
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180055AC4 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1802964A8 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CTopViewDescription::_InitializeColumnListWithEncryptionOwners(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, _QWORD); // rdi
  int v14; // eax
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, struct IPropertyDescriptionList **); // rdi
  int v18; // eax
  CTopViewDescription *v19; // rcx
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD); // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, struct IPropertyDescriptionList **); // [rsp+28h] [rbp-48h] BYREF
  struct IPropertyDescriptionList *v23; // [rsp+30h] [rbp-40h] BYREF
  PWSTR value; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  __int64 v26; // [rsp+48h] [rbp-28h]
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = CLSIDFromString(a2, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v5,
      (int)v21);
    return v6;
  }
  if ( !IsEqualGUID(&pclsid, &FOLDERTYPEID_Generic)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_Documents)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_Pictures)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_Music)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_Videos)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_StorageProviderGeneric)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_StorageProviderDocuments)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_StorageProviderPictures)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_StorageProviderMusic)
    && !IsEqualGUID(&pclsid, &FOLDERTYPEID_StorageProviderVideos) )
  {
    return 2147942487LL;
  }
  if ( !(unsigned int)EdpGetIsManaged() )
    return 2147500037LL;
  value = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
  v25 = -1LL;
  v26 = -1LL;
  v8 = PSPropertyBag_ReadStrAlloc(a3, L"ColumnList", &value);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48C,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v8,
      (int)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  v9 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v21);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48F,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v9,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), PWSTR))(*v21)[4])(v21, value);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x491,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v10,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v11 = (*v21)[7](v21, &PKEY_Security_EncryptionOwnersDisplay.fmtid, 16LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x494,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v11,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v22 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
  v13 = **v21;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  v14 = v13(v12, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &v22);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x497,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v14,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v15 = (*v22)[3](v22, (GUID *)&off_1807086D0, (struct IPropertyDescriptionList **)2);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49A,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v15,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v23 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
  v17 = **v22;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  v18 = v17(v16, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &v23);
  v6 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49D,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v18,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  v20 = CTopViewDescription::_StringFromPropertyDescriptionList(v19, v23, this + 149);
  v6 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A0,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v20,
      (int)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    return v6;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
  return 0LL;
}
