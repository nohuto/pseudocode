/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetContactServiceDisplayNameForContractId(unsigned __int16 *a1, char **a2)
{
  __int64 v3; // rax
  int ContactsProviderAppDataLocalFileUri; // r14d
  OLECHAR *v5; // rsi
  DWORD LastError; // edi
  HSTRING v7; // rdi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rax
  bool v13; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v14; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IRowsetLocate *v18; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v20[4]; // [rsp+58h] [rbp-28h] BYREF

  v14 = (HSTRING)a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v20, (const WCHAR **)&v14);
  ContactsProviderAppDataLocalFileUri = SplitActionAndServiceId(*(HSTRING *)(v3 + 24), &v19, &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v14 = 0LL;
      v5 = bstrString;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v5);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v14);
      v7 = v14;
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v14 )
        {
          memset(v20, 0, 24);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)v20,
                                                  L"SELECT System.Contact.ConnectedServiceName, System.Contact.ConnectedSe"
                                                   "rviceDisplayName, System.Contact.ConnectedServiceSupportedActions    "
                                                   "   FROM SystemIndex       WHERE SCOPE = '%s'      AND System.Contact."
                                                   "ConnectedServiceSupportedActions <> 0      AND System.Contact.Connect"
                                                   "edServiceName = '%s'",
                                                  bstrString,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    v20[0],
                                                    &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    (void **)&v18);
            v9 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v9, ContactsProviderAppDataLocalFileUri >= 0);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v13 = 1;
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v17);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(v18, v10, &v13, &v17);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v13 )
                {
                  v11 = WindowsGetStringRawBuffer(v19, 0LL);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(v17, v11, a2);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v17);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v7);
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v19);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
