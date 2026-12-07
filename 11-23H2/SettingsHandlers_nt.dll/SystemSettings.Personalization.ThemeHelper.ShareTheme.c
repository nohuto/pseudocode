/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$ActivateInstance@UIFileSavePicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFileSavePicker@Pickers@Storage@1@@Z
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // edi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v17; // rdi
  HSTRING *v18; // rax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING); // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING); // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING); // rdi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v27; // eax
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v36; // [rsp+38h] [rbp-19h] BYREF
  __int64 v37; // [rsp+40h] [rbp-11h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-1h] BYREF
  __int64 v40; // [rsp+58h] [rbp+7h] BYREF
  HSTRING v41; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v42[4]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int16 v43; // [rsp+6Ch] [rbp+1Bh] BYREF
  __int64 v44; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v40 = 0LL;
  v1 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Storage.Pickers.FileSavePicker");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v2 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFileSavePicker>((__int64)v1, &v40);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v37 = 0LL;
    v4 = v40;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v6 = v5(v4, &v37);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        484LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      goto LABEL_47;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v36);
    v36 = 0LL;
    v7 = (HSTRING)operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
    v41 = v7;
    v11 = 0LL;
    if ( v7 )
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(
              (__int64)v7,
              v8,
              v9,
              v10);
      v41 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v41);
    if ( v11 )
    {
      v36 = v11;
      v12 = 0;
    }
    else
    {
      v12 = -2147024882;
      v11 = v36;
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        487LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v3 = v12;
      goto LABEL_47;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v13 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            v11,
            0,
            string,
            1);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 488LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v13);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v36);
      goto LABEL_5;
    }
    v15 = v37;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v37 + 80LL);
    v17 = v36;
    v18 = Windows::Internal::StringReference::StringReference(&string, L"deskthemepack");
    v13 = v16(v15, *v18, v17, v42);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 490LL;
      goto LABEL_15;
    }
    v43 = 0;
    v19 = v40;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v40 + 144LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, &v43);
    v13 = v20(v19, string);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 493LL;
      goto LABEL_15;
    }
    v21 = v40;
    v22 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v40 + 112LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v13 = v22(v21, string);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 495LL;
      goto LABEL_15;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 72LL))(v40, 0LL);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 496LL;
      goto LABEL_15;
    }
    v23 = v40;
    v24 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v40 + 56LL);
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v13 = v24(v23, string);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 498LL;
      goto LABEL_15;
    }
    v39 = 0LL;
    v25 = v40;
    v26 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v40
                                                                                                  + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v27 = v26(v25, &v39);
    v3 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v27);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      goto LABEL_16;
    }
    v38 = 0LL;
    v28 = v39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v28,
           0xFFFFFFFF,
           v29);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v28)[8])(
             v28,
             &v38);
    }
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        504LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      goto LABEL_31;
    }
    if ( v38 )
    {
      v41 = 0LL;
      v44 = 0LL;
      v30 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v38, &v44);
      v3 = v30;
      if ( v30 < 0 )
      {
        v31 = 509LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v31,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        Windows::Internal::String::~String(&v41);
        goto LABEL_36;
      }
      v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v44 + 96LL))(v44, &v41);
      v3 = v30;
      if ( v30 < 0 )
      {
        v31 = 510LL;
        goto LABEL_40;
      }
      v32 = qword_1803877C0;
      v33 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)qword_1803877C0 + 120LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v41, 0LL);
      v30 = v33(v32, 0LL, StringRawBuffer, 0LL);
      v3 = v30;
      if ( v30 < 0 )
      {
        v31 = 511LL;
        goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      Windows::Internal::String::~String(&v41);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v3 = 0;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    480LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return (unsigned int)v3;
}
