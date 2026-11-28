/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180157C1C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18014DB7C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x18014E4B8 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180155490 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801569D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUHST.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  unsigned int v1; // ebx
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  HSTRING v6; // rcx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  volatile signed __int64 *v10; // rcx
  __int64 v11; // rcx
  HSTRING v12; // rdx
  int v13; // eax
  volatile signed __int64 *v14; // rcx
  __int64 v15; // rcx
  HSTRING v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING, volatile signed __int64 *, char *); // rsi
  volatile signed __int64 *v19; // rdi
  int v20; // eax
  volatile signed __int64 *v21; // rcx
  __int64 v22; // rcx
  HSTRING v23; // rcx
  HSTRING v24; // rbx
  __int64 (__fastcall *v25)(HSTRING, HSTRING); // rdi
  int v26; // eax
  volatile signed __int64 *v27; // rcx
  __int64 v28; // rcx
  HSTRING v29; // rcx
  HSTRING v30; // rbx
  __int64 (__fastcall *v31)(HSTRING, HSTRING); // rdi
  int v32; // eax
  volatile signed __int64 *v33; // rcx
  __int64 v34; // rcx
  HSTRING v35; // rcx
  int v36; // eax
  volatile signed __int64 *v37; // rcx
  __int64 v38; // rcx
  HSTRING v39; // rcx
  HSTRING v40; // rbx
  __int64 (__fastcall *v41)(HSTRING, HSTRING); // rdi
  int v42; // eax
  volatile signed __int64 *v43; // rcx
  __int64 v44; // rcx
  HSTRING v45; // rcx
  int v46; // eax
  __int64 v47; // r8
  int (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v49; // rcx
  __int64 v50; // rcx
  HSTRING v51; // rcx
  int (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v53)(_QWORD, GUID *, _QWORD *); // rcx
  int v54; // eax
  __int64 v55; // rcx
  __int64 (__fastcall ***v56)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v58; // rcx
  __int64 v59; // rcx
  HSTRING v60; // rcx
  int v61; // eax
  __int64 v62; // rcx
  __int64 (__fastcall ***v63)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v65; // rcx
  __int64 v66; // rcx
  HSTRING v67; // rcx
  __int64 v68; // rdi
  __int64 (__fastcall *v69)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR StringRawBuffer; // rax
  int v71; // eax
  __int64 v72; // rcx
  __int64 (__fastcall ***v73)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v75; // rcx
  __int64 v76; // rcx
  HSTRING v77; // rcx
  __int64 v78; // rcx
  int (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v80; // rcx
  __int64 v81; // rcx
  HSTRING v82; // rcx
  __int64 (__fastcall ***v84)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v85)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int64 *v86; // rcx
  __int64 v87; // rcx
  HSTRING v88; // rcx
  HSTRING v89; // [rsp+38h] [rbp-19h] BYREF
  __int64 v90; // [rsp+40h] [rbp-11h] BYREF
  volatile signed __int64 *v91; // [rsp+48h] [rbp-9h]
  int (__fastcall ***v92)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v93)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+7h] BYREF
  __int64 v94; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING v95; // [rsp+68h] [rbp+17h] BYREF
  char v96[4]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int16 v97; // [rsp+74h] [rbp+23h] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v89 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FileSavePicker", 0x26u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v89 = 0LL;
  v1 = RoActivateInstance(string, &v95);
  if ( (v1 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)&GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v2 = v95;
      v89 = v95;
      goto LABEL_9;
    }
    v1 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v95)(
           v95,
           &GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145,
           &v89);
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v95 + 16LL))(v95);
  }
  v2 = v89;
LABEL_9:
  if ( (v1 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v1);
    v3 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return v1;
  }
  v90 = 0LL;
  v4 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v2 + 96LL))(v2, &v90);
  v1 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    v5 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v1;
  }
  v91 = 0LL;
  v1 = 0;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v7),
        (v9 = v8) != 0) )
  {
    v91 = (volatile signed __int64 *)v8;
  }
  else
  {
    v1 = -2147024882;
    v9 = (__int64)v91;
  }
  if ( (v1 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v1);
    v10 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v10);
    }
    v11 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v1;
  }
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    L".deskthemepack");
  v13 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
          v9,
          0,
          string,
          1);
  v1 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v13);
    v14 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v14);
    }
    v15 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v1;
  }
  v17 = v90;
  v18 = *(__int64 (__fastcall **)(__int64, HSTRING, volatile signed __int64 *, char *))(*(_QWORD *)v90 + 80LL);
  v19 = v91;
  if ( WindowsCreateStringReference(L"deskthemepack", 0xDu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v20 = v18(v17, string, v19, v96);
  v1 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v20);
    v21 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v21);
    }
    v22 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return v1;
  }
  v97 = 0;
  v24 = v89;
  v25 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v89 + 144LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const WCHAR *)&v97);
  v26 = v25(v24, string);
  v1 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v26);
    v27 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v27);
    }
    v28 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v29 + 16LL))(v29);
    }
    return v1;
  }
  v30 = v89;
  v31 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v89 + 112LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    L".deskthemepack");
  v32 = v31(v30, string);
  v1 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v32);
    v33 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v33);
    }
    v34 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v35 + 16LL))(v35);
    }
    return v1;
  }
  v36 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v89 + 72LL))(v89, 0LL);
  v1 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v36);
    v37 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v37);
    }
    v38 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v39 + 16LL))(v39);
    }
    return v1;
  }
  v40 = v89;
  v41 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v89 + 56LL);
  if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v42 = v41(v40, string);
  v1 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v42);
    v43 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v43);
    }
    v44 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v45 + 16LL))(v45);
    }
    return v1;
  }
  v92 = 0LL;
  v46 = (*(__int64 (__fastcall **)(HSTRING, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v89 + 152LL))(
          v89,
          &v92);
  v1 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v46);
    v48 = v92;
    if ( v92 )
    {
      v92 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v48)[2])(v48);
    }
    v49 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v49);
    }
    v50 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v51 + 16LL))(v51);
    }
    return v1;
  }
  v93 = 0LL;
  v52 = v92;
  v1 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
         v92,
         0xFFFFFFFF,
         v47);
  if ( (v1 & 0x80000000) != 0
    || (v1 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v52)[8])(
               v52,
               &v93),
        (v1 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v1);
    v84 = v93;
    if ( v93 )
    {
      v93 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v84)[2])(v84);
    }
    v85 = v92;
    if ( v92 )
    {
      v92 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v85)[2])(v85);
    }
    v86 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v86);
    }
    v87 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
    }
    v88 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v88 + 16LL))(v88);
    }
    return v1;
  }
  v53 = v93;
  if ( v93 )
  {
    v95 = 0LL;
    v94 = 0LL;
    v54 = (**v93)(v93, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v94);
    v1 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v54);
      v55 = v94;
      if ( v94 )
      {
        v94 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      if ( v95 )
        WindowsDeleteString(v95);
      v56 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v56)[2])(v56);
      }
      v57 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v57)[2])(v57);
      }
      v58 = v91;
      if ( v91 )
      {
        v91 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v58);
      }
      v59 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
      }
      v60 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v60 + 16LL))(v60);
      }
      return v1;
    }
    v61 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v94 + 96LL))(v94, &v95);
    v1 = v61;
    if ( v61 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v61);
      v62 = v94;
      if ( v94 )
      {
        v94 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      if ( v95 )
        WindowsDeleteString(v95);
      v63 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v63)[2])(v63);
      }
      v64 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v64)[2])(v64);
      }
      v65 = v91;
      if ( v91 )
      {
        v91 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v65);
      }
      v66 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      v67 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v67 + 16LL))(v67);
      }
      return v1;
    }
    v68 = qword_18033CF58;
    v69 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)qword_18033CF58 + 120LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v95, 0LL);
    v71 = v69(v68, 0LL, StringRawBuffer, 0LL);
    v1 = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v71);
      v72 = v94;
      if ( v94 )
      {
        v94 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      }
      if ( v95 )
        WindowsDeleteString(v95);
      v73 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v73)[2])(v73);
      }
      v74 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v74)[2])(v74);
      }
      v75 = v91;
      if ( v91 )
      {
        v91 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v75);
      }
      v76 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
      }
      v77 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v77 + 16LL))(v77);
      }
      return v1;
    }
    v78 = v94;
    if ( v94 )
    {
      v94 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    if ( v95 )
      WindowsDeleteString(v95);
    v53 = v93;
  }
  if ( v53 )
  {
    v93 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v53)[2])(v53);
  }
  v79 = v92;
  if ( v92 )
  {
    v92 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v79)[2])(v79);
  }
  v80 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v80);
  }
  v81 = v90;
  if ( v90 )
  {
    v90 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
  }
  v82 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v82 + 16LL))(v82);
  }
  return 0LL;
}
