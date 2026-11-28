/*
 * XREFs of ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x180229934
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022A85C (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180226B7C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVStorageFile@Storag.c)
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x180228AEC (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall ThemeAppModelWrapper::GetThemePackFromExtension(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        struct Windows::Storage::IStorageFile **a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  int PublicFolderForTheme; // eax
  struct Windows::Storage::IStorageFolder *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  struct Windows::Storage::IStorageFolder *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct Windows::Storage::IStorageFolder *v13; // rcx
  int v14; // eax
  HRESULT v15; // edx
  __int64 v16; // r8
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct Windows::Storage::IStorageFolder *v20; // rcx
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  struct Windows::Storage::IStorageFolder *v27; // rcx
  unsigned int v28; // esi
  int v29; // eax
  struct Windows::Storage::IStorageFile *v30; // rbx
  __int64 (__fastcall *v31)(struct Windows::Storage::IStorageFile *, HSTRING *); // rdi
  int v32; // eax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v34; // rax
  struct Windows::Storage::IStorageFile *v35; // rcx
  __int64 v36; // rcx
  int (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  struct Windows::Storage::IStorageFolder *v40; // rcx
  struct Windows::Storage::IStorageFile *v42; // rcx
  struct Windows::Storage::IStorageFile *v43; // rcx
  struct Windows::Storage::IStorageFile *v44; // rcx
  __int64 v45; // rcx
  int (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct Windows::Storage::IStorageFolder *v49; // rcx
  struct Windows::Storage::IStorageFile *v50; // rcx
  __int64 v51; // rcx
  int (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  struct Windows::Storage::IStorageFolder *v55; // rcx
  __int64 v56; // rcx
  int (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  struct Windows::Storage::IStorageFolder *v60; // rcx
  __int64 v61; // [rsp+30h] [rbp-30h] BYREF
  int (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  __int64 v63; // [rsp+40h] [rbp-20h] BYREF
  struct Windows::Storage::IStorageFile *v64; // [rsp+48h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v67; // [rsp+90h] [rbp+30h] BYREF
  struct Windows::Storage::IStorageFolder *v68; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v69; // [rsp+A8h] [rbp+48h] BYREF

  if ( !a1 )
  {
    v3 = 360LL;
LABEL_3:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  if ( !a2 )
  {
    v3 = 361LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v68 = 0LL;
  PublicFolderForTheme = ThemeAppModelWrapper::GetPublicFolderForTheme(a1, &v68);
  v4 = PublicFolderForTheme;
  if ( PublicFolderForTheme < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PublicFolderForTheme);
    v6 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v4;
  }
  v69 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))v68)(
         v68,
         &GUID_cb43ccc9_446b_4a4f_be97_757771be5203,
         &v69);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    v8 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v4;
  }
  v61 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v69 + 64LL))(v69, 0LL, &v61);
  v4 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v10);
    v11 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v4;
  }
  v62 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v61 + 56LL))(
          v61,
          &v62);
  v4 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v14);
    v17 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
    }
    v18 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v4;
  }
  v63 = 0LL;
  v21 = v62;
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>>(
         v62,
         v15,
         v16);
  if ( (v4 & 0x80000000) != 0
    || (v4 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v21)[8])(v21, &v63),
        (v4 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v4);
    v56 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    v57 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v57)[2])(v57);
    }
    v58 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v60 + 16LL))(v60);
    }
    return v4;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v63 + 56LL))(v63, &v67);
  v4 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v22);
    v23 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[2])(v24);
    }
    v25 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return v4;
  }
  v28 = 0;
  if ( v67 )
  {
    while ( 1 )
    {
      v64 = 0LL;
      v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Storage::IStorageFile **))(*(_QWORD *)v63 + 48LL))(
              v63,
              v28,
              &v64);
      v4 = v29;
      if ( v29 < 0 )
        break;
      string[0] = 0LL;
      v30 = v64;
      v31 = *(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)v64 + 48LL);
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      v32 = v31(v30, string);
      v4 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x180,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v32);
        WindowsDeleteString(string[0]);
        string[0] = 0LL;
        v44 = v64;
        if ( v64 )
        {
          v64 = 0LL;
          (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v44 + 16LL))(v44);
        }
        v45 = v63;
        if ( v63 )
        {
          v63 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        v46 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
        }
        v47 = v61;
        if ( v61 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        }
        v48 = v69;
        if ( v69 )
        {
          v69 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
        v49 = v68;
        if ( v68 )
        {
          v68 = 0LL;
          (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v49 + 16LL))(v49);
        }
        return v4;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L".themepack", -1, 0) == 2
        || (v34 = WindowsGetStringRawBuffer(string[0], 0LL), CompareStringOrdinal(v34, -1, L".deskthemepack", -1, 0) == 2) )
      {
        v42 = v64;
        if ( v64 )
        {
          (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v64 + 8LL))(v64);
          v42 = v64;
        }
        *a2 = v42;
        WindowsDeleteString(string[0]);
        string[0] = 0LL;
        v43 = v64;
        if ( v64 )
        {
          v64 = 0LL;
          (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v43 + 16LL))(v43);
        }
        goto LABEL_56;
      }
      WindowsDeleteString(string[0]);
      string[0] = 0LL;
      v35 = v64;
      if ( v64 )
      {
        v64 = 0LL;
        (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( ++v28 >= v67 )
        goto LABEL_56;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v29);
    v50 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v52)[2])(v52);
    }
    v53 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    return v4;
  }
LABEL_56:
  v36 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v37)[2])(v37);
  }
  v38 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v68;
  if ( v68 )
  {
    v68 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return 0LL;
}
