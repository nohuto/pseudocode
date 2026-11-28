/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800FF348
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017E6E0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z @ 0x180084584 (--$-0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800F4638 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@UIFileSavePicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFileSavePicker@Pickers@Storage@1@@Z @ 0x1800F48C0 (--$ActivateInstance@UIFileSavePicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F4AD8 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F5900 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x1800F6D30 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x1800FC740 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FCAAC (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  HSTRING v1; // rbx
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  HSTRING v7; // rax
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v14; // rdi
  HSTRING *v15; // rax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING); // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING); // rdi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING); // rdi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v24; // eax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v33; // [rsp+38h] [rbp-19h] BYREF
  __int64 v34; // [rsp+40h] [rbp-11h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-1h] BYREF
  __int64 v37; // [rsp+58h] [rbp+7h] BYREF
  HSTRING v38; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v39[4]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int16 v40; // [rsp+6Ch] [rbp+1Bh] BYREF
  __int64 v41; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v37 = 0LL;
  v1 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Storage.Pickers.FileSavePicker");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v2 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFileSavePicker>((__int64)v1, &v37);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v34 = 0LL;
    v4 = v37;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v6 = v5(v4, &v34);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_47;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
    v33 = 0LL;
    v7 = (HSTRING)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v7;
    v8 = 0LL;
    if ( v7 )
    {
      v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v7);
      v38 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v38);
    if ( v8 )
    {
      v33 = v8;
      v9 = 0;
    }
    else
    {
      v9 = -2147024882;
      v8 = v33;
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v3 = v9;
      goto LABEL_47;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v10 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            v8,
            0,
            string,
            1);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 488LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
      goto LABEL_5;
    }
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v34 + 80LL);
    v14 = v33;
    v15 = Windows::Internal::StringReference::StringReference(&string, L"deskthemepack");
    v10 = v13(v12, *v15, v14, v39);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 490LL;
      goto LABEL_15;
    }
    v40 = 0;
    v16 = v37;
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v37 + 144LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)&v40);
    v10 = v17(v16, string);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 493LL;
      goto LABEL_15;
    }
    v18 = v37;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v37 + 112LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v10 = v19(v18, string);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 495LL;
      goto LABEL_15;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 72LL))(v37, 0LL);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 496LL;
      goto LABEL_15;
    }
    v20 = v37;
    v21 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v37 + 56LL);
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v10 = v21(v20, string);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 498LL;
      goto LABEL_15;
    }
    v36 = 0LL;
    v22 = v37;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v37
                                                                                                  + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v24 = v23(v22, &v36);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v24);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      goto LABEL_16;
    }
    v35 = 0LL;
    v25 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v25,
           0xFFFFFFFF,
           v26);
    if ( v3 >= 0 )
      v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v25)[8])(
             v25,
             &v35);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      goto LABEL_31;
    }
    if ( v35 )
    {
      v38 = 0LL;
      v41 = 0LL;
      v27 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v35, &v41);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 509LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        Windows::Internal::String::~String(&v38);
        goto LABEL_36;
      }
      v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 96LL))(v41, &v38);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 510LL;
        goto LABEL_40;
      }
      v29 = qword_1803877C0;
      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)qword_1803877C0 + 120LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v38, 0LL);
      v27 = v30(v29, 0LL, StringRawBuffer, 0LL);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 511LL;
        goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      Windows::Internal::String::~String(&v38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v3 = 0;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E0,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return (unsigned int)v3;
}
