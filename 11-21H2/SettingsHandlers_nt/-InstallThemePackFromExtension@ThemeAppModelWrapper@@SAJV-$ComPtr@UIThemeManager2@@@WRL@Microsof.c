/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022A85C
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801573A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18014DB7C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x180227BAC (-CleanupStorageItem@@YAJAEBV-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z.c)
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x180227C8C (-CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV-$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExte.c)
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x180229934 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        __int64 *a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int ThemePackFromExtension; // eax
  struct Windows::Storage::IStorageFile *v7; // rcx
  __int64 v8; // rcx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  __int64 v11; // rcx
  int ActivationFactory; // eax
  __int64 v13; // rcx
  struct Windows::Storage::IStorageFile *v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct Windows::Storage::IStorageFile *v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  struct Windows::Storage::IStorageFile *v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  struct Windows::Storage::IStorageFile *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, HSTRING *); // rdi
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  struct Windows::Storage::IStorageFile *v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  struct Windows::Storage::IStorageFile *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdi
  int v53; // eax
  __int64 v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  struct Windows::Storage::IStorageFile *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 (__fastcall *v64)(__int64, HSTRING *); // rdi
  __int64 v65; // rdi
  __int64 (__fastcall *v66)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 **); // rbx
  PCWSTR StringRawBuffer; // rax
  int v68; // eax
  __int64 *v69; // rcx
  __int64 v70; // rcx
  __int64 (__fastcall ***v71)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  struct Windows::Storage::IStorageFile *v77; // rcx
  __int64 v78; // rcx
  int ThemeAppxMapping; // eax
  __int64 *v80; // rcx
  __int64 v81; // rcx
  __int64 (__fastcall ***v82)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  struct Windows::Storage::IStorageFile *v88; // rcx
  __int64 v89; // rcx
  __int64 *v90; // rcx
  __int64 v91; // rcx
  __int64 (__fastcall ***v92)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  struct Windows::Storage::IStorageFile *v98; // rcx
  __int64 v99; // rcx
  __int64 (__fastcall ***v101)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  struct Windows::Storage::IStorageFile *v107; // rcx
  __int64 v108; // rcx
  struct Windows::Storage::IStorageFile *v109; // [rsp+40h] [rbp-59h] BYREF
  __int64 v110; // [rsp+48h] [rbp-51h] BYREF
  __int64 v111; // [rsp+50h] [rbp-49h] BYREF
  __int64 v112; // [rsp+58h] [rbp-41h] BYREF
  __int64 v113; // [rsp+60h] [rbp-39h] BYREF
  HSTRING v114; // [rsp+68h] [rbp-31h] BYREF
  int v115[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 (__fastcall ***v116)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-21h] BYREF
  __int64 v117; // [rsp+80h] [rbp-19h] BYREF
  HSTRING v118; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v119; // [rsp+90h] [rbp-9h] BYREF
  __int64 *v120[2]; // [rsp+98h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v120[1] = a1;
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v5 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  v109 = 0LL;
  ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v109);
  v4 = ThemePackFromExtension;
  if ( ThemePackFromExtension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemePackFromExtension);
    v7 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v4;
  }
  v110 = 0LL;
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Storage.ApplicationData", 0x1Fu, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    JUMPOUT(0x18022B9B4LL);
  }
  v10 = string;
  v11 = v110;
  if ( v110 )
  {
    v110 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ActivationFactory = RoGetActivationFactory(v10, &GUID_5612147b_e843_45e3_94d8_06169e3c8e17, &v110);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v13 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v4;
  }
  v111 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v110 + 48LL))(v110, &v111);
  v4 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v16);
    v17 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v4;
  }
  v112 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v111 + 112LL))(v111, &v112);
  v4 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v21);
    v22 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v25 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v4;
  }
  v113 = 0LL;
  v27 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))v109)(
          v109,
          &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
          &v113);
  v4 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v27);
    v28 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return v4;
  }
  v114 = 0LL;
  v34 = v113;
  v35 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v113 + 88LL);
  WindowsDeleteString(0LL);
  v114 = 0LL;
  v36 = v35(v34, &v114);
  v4 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v36);
    WindowsDeleteString(v114);
    v114 = 0LL;
    v37 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v38 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return v4;
  }
  *(_QWORD *)v115 = 0LL;
  v43 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v109 + 96LL))(
          v109,
          v112,
          v114,
          1LL,
          v115);
  v4 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v43);
    v45 = *(_QWORD *)v115;
    if ( *(_QWORD *)v115 )
    {
      *(_QWORD *)v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    WindowsDeleteString(v114);
    v114 = 0LL;
    v46 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    return v4;
  }
  v116 = 0LL;
  v52 = *(_QWORD *)v115;
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
         *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v115,
         8u,
         v44);
  if ( (v4 & 0x80000000) != 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v52 + 64LL))(
               v52,
               &v116),
        (v4 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v4);
    v101 = v116;
    if ( v116 )
    {
      v116 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v101)[2])(v101);
    }
    v102 = *(_QWORD *)v115;
    if ( *(_QWORD *)v115 )
    {
      *(_QWORD *)v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
    }
    WindowsDeleteString(v114);
    v114 = 0LL;
    v103 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
    }
    v104 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
    }
    v105 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
    }
    v106 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
    }
    v107 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v107 + 16LL))(v107);
    }
    v108 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
    }
    return v4;
  }
  v117 = 0LL;
  v53 = (**v116)(v116, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v117);
  v4 = v53;
  if ( v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v53);
    v54 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v116;
    if ( v116 )
    {
      v116 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v55)[2])(v55);
    }
    v56 = *(_QWORD *)v115;
    if ( *(_QWORD *)v115 )
    {
      *(_QWORD *)v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    WindowsDeleteString(v114);
    v114 = 0LL;
    v57 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v58 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v62 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    return v4;
  }
  v118 = 0LL;
  v63 = v117;
  v64 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v117 + 96LL);
  WindowsDeleteString(0LL);
  v118 = 0LL;
  v4 = v64(v63, &v118);
  v119 = 0LL;
  if ( (v4 & 0x80000000) == 0 )
  {
    v65 = *a1;
    v66 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 **))(*(_QWORD *)*a1 + 136LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v118, 0LL);
    v4 = v66(v65, 0LL, StringRawBuffer, 0LL, 4, 0LL, &v119);
  }
  v68 = CleanupStorageItem(&v117);
  if ( v68 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v68);
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v4);
    v69 = v119;
    if ( v119 )
    {
      v119 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v69 + 16))(v69);
    }
    WindowsDeleteString(v118);
    v118 = 0LL;
    v70 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    v71 = v116;
    if ( v116 )
    {
      v116 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v71)[2])(v71);
    }
    v72 = *(_QWORD *)v115;
    if ( *(_QWORD *)v115 )
    {
      *(_QWORD *)v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    WindowsDeleteString(v114);
    v114 = 0LL;
    v73 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    v74 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    }
    v76 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v77 + 16LL))(v77);
    }
    v78 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    return v4;
  }
  v120[0] = v119;
  if ( v119 )
    (*(void (__fastcall **)(__int64 *))(*v119 + 8))(v119);
  ThemeAppxMapping = ThemeAppModelWrapper::CreateThemeAppxMapping(v120, (__int64)a2);
  v4 = ThemeAppxMapping;
  if ( ThemeAppxMapping < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeAppxMapping);
    v80 = v119;
    if ( v119 )
    {
      v119 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v80 + 16))(v80);
    }
    WindowsDeleteString(v118);
    v118 = 0LL;
    v81 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
    }
    v82 = v116;
    if ( v116 )
    {
      v116 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v82)[2])(v82);
    }
    v83 = *(_QWORD *)v115;
    if ( *(_QWORD *)v115 )
    {
      *(_QWORD *)v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
    }
    WindowsDeleteString(v114);
    v114 = 0LL;
    v84 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    v86 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    v87 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
    }
    v88 = v109;
    if ( v109 )
    {
      v109 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v88 + 16LL))(v88);
    }
    v89 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
    }
    return v4;
  }
  v90 = v119;
  if ( v119 )
  {
    v119 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v90 + 16))(v90);
  }
  WindowsDeleteString(v118);
  v118 = 0LL;
  v91 = v117;
  if ( v117 )
  {
    v117 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
  }
  v92 = v116;
  if ( v116 )
  {
    v116 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v92)[2])(v92);
  }
  v93 = *(_QWORD *)v115;
  if ( *(_QWORD *)v115 )
  {
    *(_QWORD *)v115 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
  }
  WindowsDeleteString(v114);
  v114 = 0LL;
  v94 = v113;
  if ( v113 )
  {
    v113 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
  }
  v95 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
  }
  v96 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
  }
  v97 = v110;
  if ( v110 )
  {
    v110 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
  }
  v98 = v109;
  if ( v109 )
  {
    v109 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v98 + 16LL))(v98);
  }
  v99 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
  }
  return 0LL;
}
