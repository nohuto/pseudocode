/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v9; // rdi
  char v10; // cl
  const unsigned __int16 *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  HSTRING v19; // rax
  HSTRING v20; // rax
  const unsigned __int16 *v22; // [rsp+30h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h]
  _BYTE v25[32]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v26[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v27; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v28; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  v29 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v24;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v29);
  if ( v6 >= 0 )
  {
    v26[0] = 0;
    v27 = 0LL;
    v7 = v29;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v29 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       (__int64)v25,
                       (const WCHAR **)&off_180708938)
                   + 24);
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = v8(v7, v24, v9, &v27);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v26);
      if ( v6 >= 0 )
      {
        v10 = v26[0];
        if ( v26[0] )
        {
          v11 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v22 = v11;
          if ( v10 )
          {
            v31 = 0LL;
            v15 = v27;
            v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
            v6 = v16(v15, &v31);
            if ( v6 >= 0 )
            {
              v28 = 0LL;
              v17 = v31;
              v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 64LL);
              WindowsDeleteString(0LL);
              v28 = 0LL;
              v6 = v18(v17, &v28);
              if ( v6 >= 0 )
              {
                string = 0LL;
                v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v22);
                if ( v6 >= 0 )
                {
                  if ( a2 )
                  {
                    v19 = string;
                    string = 0LL;
                    *a2 = v19;
                  }
                  v20 = v28;
                  v28 = 0LL;
                  *a1 = v20;
                }
                WindowsDeleteString(string);
              }
              WindowsDeleteString(v28);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
          }
          goto LABEL_22;
        }
        v12 = v29;
        v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v29 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        v14 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)v25,
                            (const WCHAR **)off_180708910)
                        + 24);
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = v13(v12, v24, v14, &v27);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v26);
          if ( v6 >= 0 )
          {
            v11 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
            v10 = v26[0];
            if ( !v26[0] )
            {
              v11 = 0LL;
            }
            goto LABEL_12;
          }
        }
      }
    }
LABEL_22:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  return (unsigned int)v6;
}
