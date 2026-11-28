/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1802B03E8
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180068470 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002DA5C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802AFB84 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1802B06C4 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1802B0898 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1802B0EF0 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1802B1D00 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1802B2F68 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetContactServiceDisplayNameForContractId(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rax
  int ContactsProviderAppDataLocalFileUri; // r14d
  OLECHAR *v6; // rsi
  DWORD LastError; // edi
  HSTRING v8; // rdi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rax
  bool v14; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v15; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v18; // [rsp+40h] [rbp-40h] BYREF
  struct IRowsetLocate *v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v21[4]; // [rsp+58h] [rbp-28h] BYREF

  v15 = (HSTRING)a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, (const WCHAR **)&v15, v3);
  ContactsProviderAppDataLocalFileUri = SplitActionAndServiceId(*(HSTRING *)(v4 + 24), &v20, &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v15 = 0LL;
      v6 = bstrString;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v6);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v15);
      v8 = v15;
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v15 )
        {
          memset(v21, 0, 24);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)v21,
                                                  (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Co"
                                                            "nnectedServiceDisplayName, System.Contact.ConnectedServiceSu"
                                                            "pportedActions       FROM SystemIndex       WHERE SCOPE = '%"
                                                            "s'      AND System.Contact.ConnectedServiceSupportedActions "
                                                            "<> 0      AND System.Contact.ConnectedServiceName = '%s'",
                                                  bstrString,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    v21[0],
                                                    &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    (void **)&v19);
            v10 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v10, ContactsProviderAppDataLocalFileUri >= 0);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v14 = 1;
              v18 = 0LL;
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v18);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(v19, v11, &v14, &v18);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v14 )
                {
                  v12 = WindowsGetStringRawBuffer(v20, 0LL);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(v18, v12, a2);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v18);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v8);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v20);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
