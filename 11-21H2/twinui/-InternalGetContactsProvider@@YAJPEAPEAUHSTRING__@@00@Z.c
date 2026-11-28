/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801CA810
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801CA168 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DA918 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x180416810 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18003F280 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132E38 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801C8484 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1803FF798 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  int AppUserModelId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v9; // r8d
  PVOID Reserved1; // rdi
  const unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // rsi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v15; // r8d
  PVOID v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  HSTRING v21; // rax
  HSTRING v22; // rcx
  _BYTE v24[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v25; // [rsp+38h] [rbp-51h] BYREF
  HSTRING string; // [rsp+40h] [rbp-49h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-39h] BYREF
  __int64 v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-21h] BYREF
  __int64 v32; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v33; // [rsp+88h] [rbp-1h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v32,
                     &v30);
  if ( AppUserModelId >= 0 )
  {
    v7 = v30;
    v24[0] = 0;
    v25 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_18047DFA0, v9)[1].Reserved.Reserved1;
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = v8(v7, v32, Reserved1, &v25);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 56LL))(v25, v24);
      if ( AppUserModelId >= 0 )
      {
        if ( v24[0] )
        {
          v11 = L"Microsoft.WindowsTest.People";
          v12 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_14:
          v17 = v25;
          v29 = 0LL;
          string = (HSTRING)v12;
          v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          AppUserModelId = v18(v17, &v29);
          if ( AppUserModelId >= 0 )
          {
            v19 = v29;
            v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 64LL);
            WindowsDeleteString(0LL);
            v28 = 0LL;
            AppUserModelId = v20(v19, &v28);
            if ( AppUserModelId >= 0 )
            {
              v27 = 0LL;
              AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                 (Microsoft::WRL::Wrappers::HString *)&v27,
                                 (const unsigned __int16 **)&string);
              if ( AppUserModelId >= 0 )
              {
                if ( !a3 )
                  goto LABEL_24;
                memset(&hstringHeader, 0, sizeof(hstringHeader));
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                AppUserModelId = GenerateAppUserModelId(v12, v11, (unsigned __int16 **)&hstringHeader);
                if ( AppUserModelId >= 0 )
                {
                  string = 0LL;
                  AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                     &string,
                                     (const WCHAR **)&hstringHeader);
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
LABEL_24:
                  if ( a2 )
                  {
                    *a2 = v27;
                    v27 = 0LL;
                  }
                  *a1 = v28;
                  v28 = 0LL;
                }
              }
              WindowsDeleteString(v27);
            }
            WindowsDeleteString(v28);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          goto LABEL_30;
        }
        v13 = v30;
        v14 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_18047DF98, v15)[1].Reserved.Reserved1;
        v32 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = v14(v13, v32, v16, &v25);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 56LL))(v25, v24);
          if ( AppUserModelId >= 0 )
          {
            if ( v24[0] )
            {
              v11 = L"Microsoft.WindowsLive.People";
              v12 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  return (unsigned int)AppUserModelId;
}
