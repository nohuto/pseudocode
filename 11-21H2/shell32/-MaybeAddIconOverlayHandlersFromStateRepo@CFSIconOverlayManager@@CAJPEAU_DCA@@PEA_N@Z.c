/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x18001E710
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18001D7C0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18003CC8C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B92C8 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa, bool *a2)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, PWSTR, __int64 **, _QWORD); // rdi
  int v10; // eax
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  unsigned int i; // ebx
  void *v15; // rcx
  int ppv; // [rsp+20h] [rbp-29h]
  void *v17; // [rsp+38h] [rbp-11h] BYREF
  char v18; // [rsp+40h] [rbp-9h]
  void *lpMem; // [rsp+48h] [rbp-1h]
  unsigned int v20; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v21; // [rsp+58h] [rbp+Fh] BYREF
  LPVOID v22; // [rsp+60h] [rbp+17h] BYREF
  int v23; // [rsp+68h] [rbp+1Fh] BYREF
  PWSTR ppszPath; // [rsp+70h] [rbp+27h] BYREF
  int v25; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(hdsa) )
    return 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v5 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppszPath = 0LL;
    v7 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0LL, &ppszPath);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AC,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v7,
        ppv);
LABEL_20:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppszPath);
      goto LABEL_21;
    }
    v21 = 0LL;
    v8 = v22;
    v9 = *(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 **, _QWORD))(*(_QWORD *)v22 + 32LL);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v21);
    v10 = v9(v8, ppszPath, &v21, 0LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      if ( v10 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C3,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v10,
          (int)&v25);
        goto LABEL_19;
      }
    }
    else
    {
      lpMem = 0LL;
      v11 = *v21;
      v17 = 0LL;
      v18 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, void **, int *))(v11 + 312))(v21, &v20, &v17, &v23);
      if ( v18 )
      {
        v12 = lpMem;
        lpMem = v17;
        if ( v12 )
          CZeroInitNew::operator delete(v12);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B7,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v6,
          (int)&v25);
        v13 = lpMem;
        lpMem = 0LL;
        if ( v13 )
          CZeroInitNew::operator delete(v13);
        goto LABEL_19;
      }
      *a2 = v23 != 0;
      for ( i = 0; i < v20; ++i )
        DCA_InsertItem(hdsa, 0x7FFFFFFF, (const struct _GUID *)lpMem + i);
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        CZeroInitNew::operator delete(v15);
    }
    v6 = 0;
LABEL_19:
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v21);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A5,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v5,
    ppv);
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return (unsigned int)v6;
}
