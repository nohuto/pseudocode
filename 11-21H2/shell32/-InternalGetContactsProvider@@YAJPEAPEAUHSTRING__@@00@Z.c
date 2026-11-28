/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x18026DDCC
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18026D28C (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18020F498 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x18026B310 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v9; // r8d
  PVOID Reserved1; // rdi
  const unsigned __int16 *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v14; // r8d
  PVOID v15; // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  HSTRING v20; // rax
  HSTRING v21; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-31h]
  const unsigned __int16 *v25; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER v26; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v27[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v28; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v29; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v32; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v24;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v30);
  if ( v6 >= 0 )
  {
    v27[0] = 0;
    v28 = 0LL;
    v7 = v30;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)off_180654C50, v9)[1].Reserved.Reserved1;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = v8(v7, v24, Reserved1, &v28);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 56LL))(v28, v27);
      if ( v6 >= 0 )
      {
        if ( v27[0] )
        {
          v11 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v25 = v11;
          v32 = 0LL;
          v16 = v28;
          v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
          v6 = v17(v16, &v32);
          if ( v6 >= 0 )
          {
            v29 = 0LL;
            v18 = v32;
            v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 64LL);
            WindowsDeleteString(0LL);
            v29 = 0LL;
            v6 = v19(v18, &v29);
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&string,
                     &v25);
              if ( v6 >= 0 )
              {
                if ( a2 )
                {
                  v20 = string;
                  string = 0LL;
                  *a2 = v20;
                }
                v21 = v29;
                v29 = 0LL;
                *a1 = v21;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v29);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
          goto LABEL_21;
        }
        v12 = v30;
        v13 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_180654C78, v14)[1].Reserved.Reserved1;
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = v13(v12, v24, v15, &v28);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 56LL))(v28, v27);
          if ( v6 >= 0 )
          {
            if ( v27[0] )
            {
              v11 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  return (unsigned int)v6;
}
