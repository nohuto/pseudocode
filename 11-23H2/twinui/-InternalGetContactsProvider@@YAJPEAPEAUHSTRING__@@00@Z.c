/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801E6C90
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801E65EC (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801F716C (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804197F0 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180037CDC (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801609CC (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E4908 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180402038 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 *v5; // rbx
  int AppUserModelId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v9; // r8d
  PVOID Reserved1; // rdi
  char v11; // al
  unsigned __int16 *v12; // r14
  const unsigned __int16 *v13; // r13
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v16; // r8d
  PVOID v17; // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rsi
  __int64 *v20; // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  HSTRING v23; // rax
  HSTRING v24; // rcx
  HSTRING v25; // rax
  _BYTE v27[8]; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  __int64 v29; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v30; // [rsp+48h] [rbp-51h] BYREF
  HSTRING v31; // [rsp+50h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  __int64 v33; // [rsp+60h] [rbp-39h] BYREF
  HSTRING *v34; // [rsp+68h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-29h] BYREF
  __int64 v36; // [rsp+88h] [rbp-11h]
  HSTRING_HEADER v37; // [rsp+90h] [rbp-9h] BYREF

  v34 = a1;
  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v32 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v32,
                     &v33);
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v36,
                     v5);
  if ( AppUserModelId >= 0 )
  {
    v7 = v32;
    v27[0] = 0;
    v29 = 0LL;
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v32 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)off_180480530, v9)[1].Reserved.Reserved1;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = v8(v7, v36, Reserved1, &v29);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v27);
      if ( AppUserModelId >= 0 )
      {
        v11 = v27[0];
        if ( v27[0] )
        {
          v12 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
          v13 = L"Microsoft.WindowsTest.People";
          goto LABEL_14;
        }
        v14 = v32;
        v15 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v32 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)off_180480528, v16)[1].Reserved.Reserved1;
        v36 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = v15(v14, v36, v17, &v29);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v27);
          if ( AppUserModelId >= 0 )
          {
            v11 = v27[0];
            if ( v27[0] )
            {
              v12 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              v13 = L"Microsoft.WindowsLive.People";
LABEL_14:
              string = (HSTRING)v12;
              if ( v11 )
              {
                v18 = v29;
                v33 = 0LL;
                v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL);
                v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v33,
                                    &v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
                AppUserModelId = v19(v18, v20);
                if ( AppUserModelId >= 0 )
                {
                  v21 = v33;
                  v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 64LL);
                  WindowsDeleteString(0LL);
                  v30 = 0LL;
                  AppUserModelId = v22(v21, &v30);
                  if ( AppUserModelId >= 0 )
                  {
                    v31 = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                       (Microsoft::WRL::Wrappers::HString *)&v31,
                                       (const unsigned __int16 **)&string);
                    if ( AppUserModelId >= 0 )
                    {
                      if ( !a3 )
                        goto LABEL_25;
                      memset(&hstringHeader, 0, sizeof(hstringHeader));
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                      AppUserModelId = GenerateAppUserModelId(v12, v13, (unsigned __int16 **)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
                        string = 0LL;
                        AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                           &string,
                                           (const WCHAR **)&hstringHeader);
                        if ( AppUserModelId < 0 )
                        {
                          v24 = string;
                        }
                        else
                        {
                          v23 = string;
                          v24 = 0LL;
                          string = 0LL;
                          *a3 = v23;
                        }
                        WindowsDeleteString(v24);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
LABEL_25:
                        if ( a2 )
                        {
                          *a2 = v31;
                          v31 = 0LL;
                        }
                        v25 = v30;
                        v30 = 0LL;
                        *v34 = v25;
                      }
                    }
                    WindowsDeleteString(v31);
                  }
                  WindowsDeleteString(v30);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)AppUserModelId;
}
