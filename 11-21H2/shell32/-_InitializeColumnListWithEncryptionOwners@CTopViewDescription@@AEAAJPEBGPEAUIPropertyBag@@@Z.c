/*
 * XREFs of ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18002B840
 * Callers:
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x18002B514 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x180253ED8 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CTopViewDescription::_InitializeColumnListWithEncryptionOwners(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  HRESULT v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v22)(_QWORD, GUID *, _QWORD); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, struct IPropertyDescriptionList **); // rdi
  int v27; // eax
  CTopViewDescription *v28; // rcx
  __int64 v29; // rdx
  __int64 (__fastcall ***v30)(_QWORD, GUID *, _QWORD); // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, struct IPropertyDescriptionList **); // [rsp+28h] [rbp-48h] BYREF
  struct IPropertyDescriptionList *v32; // [rsp+30h] [rbp-40h] BYREF
  PWSTR value; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = CLSIDFromString(a2, &pclsid);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
      v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
    if ( v7 )
    {
      v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Documents.Data1;
      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Documents.Data1 )
        v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Documents.Data4;
      if ( v8 )
      {
        v9 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Pictures.Data1;
        if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Pictures.Data1 )
          v9 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Pictures.Data4;
        if ( v9 )
        {
          v10 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Music.Data1;
          if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Music.Data1 )
            v10 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Music.Data4;
          if ( v10 )
          {
            v11 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Videos.Data1;
            if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Videos.Data1 )
              v11 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Videos.Data4;
            if ( v11 )
            {
              v12 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderGeneric.Data1;
              if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderGeneric.Data1 )
                v12 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderGeneric.Data4;
              if ( v12 )
              {
                v13 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderDocuments.Data1;
                if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderDocuments.Data1 )
                  v13 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderDocuments.Data4;
                if ( v13 )
                {
                  v14 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderPictures.Data1;
                  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderPictures.Data1 )
                    v14 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderPictures.Data4;
                  if ( v14 )
                  {
                    v15 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderMusic.Data1;
                    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderMusic.Data1 )
                      v15 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderMusic.Data4;
                    if ( v15 )
                    {
                      v16 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderVideos.Data1;
                      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderVideos.Data1 )
                        v16 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderVideos.Data4;
                      if ( v16 )
                        return 2147942487LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( !(unsigned int)EdpGetIsManaged(*(_QWORD *)pclsid.Data4) )
      return 2147500037LL;
    value = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    v34 = -1LL;
    v35 = -1LL;
    v18 = PSPropertyBag_ReadStrAlloc(a3, L"ColumnList", &value);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48A,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (const char *)(unsigned int)v18,
        (int)v30);
LABEL_59:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
      return v6;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v19 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v30);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1165LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (const char *)(unsigned int)v19,
        (int)v30);
LABEL_58:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_59;
    }
    v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), PWSTR))(*v30)[4])(v30, value);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1167LL;
      goto LABEL_44;
    }
    v19 = (*v30)[7](v30, &PKEY_Security_EncryptionOwnersDisplay.fmtid, 16LL);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1170LL;
      goto LABEL_44;
    }
    v31 = 0LL;
    v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
    v22 = **v30;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v23 = v22(v21, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &v31);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 1173LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (const char *)(unsigned int)v23,
        (int)v30);
LABEL_57:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      goto LABEL_58;
    }
    v23 = (*v31)[3](v31, (GUID *)&off_180654A20, (struct IPropertyDescriptionList **)2);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 1176LL;
      goto LABEL_49;
    }
    v32 = 0LL;
    v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
    v26 = **v31;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v27 = v26(v25, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &v32);
    v6 = v27;
    if ( v27 >= 0 )
    {
      v27 = CTopViewDescription::_StringFromPropertyDescriptionList(v28, v32, this + 149);
      v6 = v27;
      if ( v27 >= 0 )
      {
        v6 = 0;
        goto LABEL_56;
      }
      v29 = 1182LL;
    }
    else
    {
      v29 = 1179LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (const char *)(unsigned int)v27,
      (int)v30);
LABEL_56:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x471,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
    (const char *)(unsigned int)v5,
    (int)v30);
  return v6;
}
