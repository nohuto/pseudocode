/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 *     CallInstallNewAppxThemes
 * Callees:
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVStorageFile@Storage@Windows@@UIStorageFile@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVStorageFolder@Storage@Windows@@UIStorageFolder@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        __int64 *a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  int v4; // ebx
  int ThemePackFromExtension; // eax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  int v16; // eax
  struct Windows::Storage::IStorageFile *v17; // rbx
  __int64 (__fastcall *v18)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *); // rdi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING *); // rdi
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *); // rbx
  PCWSTR StringRawBuffer; // rax
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int ThemeAppxMapping; // eax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Storage::IStorageFile *v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v38; // [rsp+70h] [rbp-90h] BYREF
  int v39[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-40h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v43[1] = (__int64)a1;
  if ( a2 )
  {
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v33);
    v4 = ThemePackFromExtension;
    if ( ThemePackFromExtension < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        412LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemePackFromExtension);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_43;
    }
    v35 = 0LL;
    if ( !GetTempPath2W(0x104u, Buffer) )
    {
      v4 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        417LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x8000FFFFLL);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_5;
    }
    v34 = 0LL;
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.StorageFolder",
      0x1Eu,
      0x1Du);
    v6 = v45;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    ActivationFactory = RoGetActivationFactory(v6, (__int64)&GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, (__int64)&v34);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        419LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_8;
    }
    v36 = 0LL;
    v8 = v34;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v36);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v11 = BlockOnCompletionAndGetResults<Windows::Storage::StorageFolder *,Windows::Storage::IStorageFolder>(
              v36,
              &v35);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v37 = 0LL;
        v13 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v33,
                &v37);
        v4 = v13;
        if ( v13 >= 0 )
        {
          string = 0LL;
          v14 = v37;
          v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 88LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v16 = v15(v14, &string);
          v4 = v16;
          if ( v16 >= 0 )
          {
            *(_QWORD *)v39 = 0LL;
            v17 = v33;
            v18 = *(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v33 + 96LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
            v19 = v18(v17, v35, string, 1LL, v39);
            v4 = v19;
            if ( v19 >= 0 )
            {
              v41 = 0LL;
              v20 = BlockOnCompletionAndGetResults<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile>(
                      *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v39,
                      (__int64 *)&v41);
              v4 = v20;
              if ( v20 >= 0 )
              {
                v40 = 0LL;
                v21 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                        &v41,
                        &v40);
                v4 = v21;
                if ( v21 >= 0 )
                {
                  v38 = 0LL;
                  v22 = v40;
                  v23 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 96LL);
                  WindowsDeleteString(0LL);
                  v38 = 0LL;
                  v4 = v23(v22, &v38);
                  v42 = 0LL;
                  if ( v4 >= 0 )
                  {
                    v24 = *a1;
                    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)*a1 + 136LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    StringRawBuffer = WindowsGetStringRawBuffer(v38, 0LL);
                    v4 = v25(v24, 0LL, StringRawBuffer, 0LL, 4, 0LL, &v42);
                  }
                  v27 = CleanupStorageItem(&v40);
                  if ( v27 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      456LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)(unsigned int)v27);
                  }
                  if ( v4 >= 0 )
                  {
                    v43[0] = v42;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v43);
                    ThemeAppxMapping = ThemeAppModelWrapper::CreateThemeAppxMapping(v43, (__int64)a2);
                    v4 = ThemeAppxMapping;
                    if ( ThemeAppxMapping >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                      WindowsDeleteString(v38);
                      v38 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
                      WindowsDeleteString(string);
                      string = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                      v4 = 0;
                      goto LABEL_43;
                    }
                    v28 = (unsigned int)ThemeAppxMapping;
                    v29 = 462LL;
                  }
                  else
                  {
                    v28 = (unsigned int)v4;
                    v29 = 459LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v29,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)v28);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                  WindowsDeleteString(v38);
                  v38 = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    443LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)(unsigned int)v21);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  438LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v20);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                436LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v19);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              431LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v16);
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            428LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        goto LABEL_15;
      }
      v12 = 424LL;
    }
    else
    {
      v12 = 422LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v11);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_11;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    410LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
