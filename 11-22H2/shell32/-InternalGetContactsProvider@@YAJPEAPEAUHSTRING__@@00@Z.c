/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1802B1390
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1802B0898 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180270B18 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x1802AE110 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 *); // rsi
  unsigned int v9; // r8d
  __int64 v10; // rdi
  char v11; // cl
  const unsigned __int16 *v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, __int64, __int64 *); // rsi
  unsigned int v15; // r8d
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  HSTRING v21; // rax
  HSTRING v22; // rax
  const unsigned __int16 *v24; // [rsp+30h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h]
  _BYTE v27[32]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v28[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v30; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v33; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v26;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v31);
  if ( v6 >= 0 )
  {
    v28[0] = 0;
    v29 = 0LL;
    v7 = v31;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v31 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v10 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)v27,
                        (const WCHAR **)off_1807087F0,
                        v9)
                    + 24);
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = v8(v7, v26, v10, &v29);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v28);
      if ( v6 >= 0 )
      {
        v11 = v28[0];
        if ( v28[0] )
        {
          v12 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v24 = v12;
          if ( v11 )
          {
            v33 = 0LL;
            v17 = v29;
            v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            v6 = v18(v17, &v33);
            if ( v6 >= 0 )
            {
              v30 = 0LL;
              v19 = v33;
              v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 64LL);
              WindowsDeleteString(0LL);
              v30 = 0LL;
              v6 = v20(v19, &v30);
              if ( v6 >= 0 )
              {
                string = 0LL;
                v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                       (Microsoft::WRL::Wrappers::HString *)&string,
                       &v24);
                if ( v6 >= 0 )
                {
                  if ( a2 )
                  {
                    v21 = string;
                    string = 0LL;
                    *a2 = v21;
                  }
                  v22 = v30;
                  v30 = 0LL;
                  *a1 = v22;
                }
                WindowsDeleteString(string);
              }
              WindowsDeleteString(v30);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          }
          goto LABEL_22;
        }
        v13 = v31;
        v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v31 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
        v16 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)v27,
                            (const WCHAR **)&off_180708818,
                            v15)
                        + 24);
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = v14(v13, v26, v16, &v29);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v28);
          if ( v6 >= 0 )
          {
            v12 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
            v11 = v28[0];
            if ( !v28[0] )
              v12 = 0LL;
            goto LABEL_12;
          }
        }
      }
    }
LABEL_22:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  return (unsigned int)v6;
}
