/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 * Callers:
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 *v5; // rbx
  int AppUserModelId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, PVOID, __int64 *); // rsi
  PVOID Reserved1; // rdi
  char v10; // al
  unsigned __int16 *v11; // r14
  const unsigned __int16 *v12; // r13
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, PVOID, __int64 *); // rsi
  PVOID v15; // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rsi
  __int64 *v18; // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  HSTRING v21; // rax
  HSTRING v22; // rcx
  HSTRING v23; // rax
  _BYTE v25[8]; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v28; // [rsp+48h] [rbp-51h] BYREF
  HSTRING v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h] BYREF
  HSTRING *v32; // [rsp+68h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-29h] BYREF
  __int64 v34; // [rsp+88h] [rbp-11h]
  HSTRING_HEADER v35; // [rsp+90h] [rbp-9h] BYREF

  v32 = a1;
  *a1 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v30 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v30,
                     &v31);
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v34,
                     v5);
  if ( AppUserModelId >= 0 )
  {
    v7 = v30;
    v25[0] = 0;
    v27 = 0LL;
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180480530)[1].Reserved.Reserved1;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = v8(v7, v34, Reserved1, &v27);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v25);
      if ( AppUserModelId >= 0 )
      {
        v10 = v25[0];
        if ( v25[0] )
        {
          v11 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
          v12 = L"Microsoft.WindowsTest.People";
          goto LABEL_14;
        }
        v13 = v30;
        v14 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180480528)[1].Reserved.Reserved1;
        v34 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = v14(v13, v34, v15, &v27);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v25);
          if ( AppUserModelId >= 0 )
          {
            v10 = v25[0];
            if ( v25[0] )
            {
              v11 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              v12 = L"Microsoft.WindowsLive.People";
LABEL_14:
              string = (HSTRING)v11;
              if ( v10 )
              {
                v16 = v27;
                v31 = 0LL;
                v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL);
                v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v31,
                                    &v28);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
                AppUserModelId = v17(v16, v18);
                if ( AppUserModelId >= 0 )
                {
                  v19 = v31;
                  v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 64LL);
                  WindowsDeleteString(0LL);
                  v28 = 0LL;
                  AppUserModelId = v20(v19, &v28);
                  if ( AppUserModelId >= 0 )
                  {
                    v29 = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                       &v29,
                                       (const unsigned __int16 **)&string);
                    if ( AppUserModelId >= 0 )
                    {
                      if ( !a3 )
                      {
                        goto LABEL_25;
                      }
                      memset(&hstringHeader, 0, sizeof(hstringHeader));
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                      AppUserModelId = GenerateAppUserModelId(v11, v12, (char **)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
                        string = 0LL;
                        AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                           &string,
                                           (const unsigned __int16 **)&hstringHeader);
                        if ( AppUserModelId < 0 )
                        {
                          v22 = string;
                        }
                        else
                        {
                          v21 = string;
                          v22 = 0LL;
                          string = 0LL;
                          *a3 = v21;
                        }
                        WindowsDeleteString(v22);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
LABEL_25:
                        if ( a2 )
                        {
                          *a2 = v29;
                          v29 = 0LL;
                        }
                        v23 = v28;
                        v28 = 0LL;
                        *v32 = v23;
                      }
                    }
                    WindowsDeleteString(v29);
                  }
                  WindowsDeleteString(v28);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return (unsigned int)AppUserModelId;
}
