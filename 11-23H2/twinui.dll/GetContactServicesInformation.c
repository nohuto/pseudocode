/*
 * XREFs of ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z
 *     ?GetView@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@345@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z
 *     ?Make@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall GetContactServicesInformation(RTL_SRWLOCK **a1, __int64 a2, __int64 a3)
{
  int ContactsProviderAppDataLocalFileUri; // edi
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  const struct _GUID *v9; // rdx
  int View; // esi
  const unsigned __int16 *v11; // rcx
  bool v12; // di
  unsigned int v13; // r14d
  int RowPropertyStoreFromRowsetLocate; // eax
  bool v16; // [rsp+30h] [rbp-19h] BYREF
  struct IRowsetLocate *v17; // [rsp+38h] [rbp-11h] BYREF
  struct IPropertyStore *v18; // [rsp+40h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-1h] BYREF
  unsigned __int16 *v20[3]; // [rsp+50h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+68h] [rbp+1Fh] BYREF
  _EVENT_DATA_DESCRIPTOR string; // [rsp+78h] [rbp+2Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactsProvider_QueryContactServiceInformation_Start,
      a3,
      1u,
      &string);
  }
  *a1 = 0LL;
  bstrString = 0LL;
  memset(v20, 0, sizeof(v20));
  WindowsDeleteString(0LL);
  string.Ptr = 0LL;
  ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, (HSTRING *)&string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string.Ptr )
    {
      ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)v20,
                                              L"SELECT System.Contact.ConnectedServiceName, System.ImageParsingName, Syste"
                                               "m.Contact.ConnectedServiceDisplayName, System.Contact.ConnectedServiceSup"
                                               "portedActions       FROM SystemIndex       WHERE SCOPE = '%s'      AND Sy"
                                               "stem.Contact.ConnectedServiceSupportedActions <> 0      AND System.Contac"
                                               "t.ConnectedServiceName IS NOT NULL",
                                              bstrString);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        v21.Ptr = 0LL;
        v6 = (_EVENT_DATA_DESCRIPTOR *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                          (__int64)&v21,
                                          &v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease(v6);
        ContactsProviderAppDataLocalFileUri = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Make(
                                                v8,
                                                v7,
                                                v6);
        if ( ContactsProviderAppDataLocalFileUri >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          View = ExecuteQuery(v20[0], v9, (void **)&v17);
          LogAppxContactServiceQuerySQMData(v11, View >= 0);
          if ( View >= 0 )
          {
            v12 = 1;
            v13 = 0;
            v16 = 1;
            while ( v12 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
              RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(v17, v13, &v16, &v18);
              v12 = v16;
              View = RowPropertyStoreFromRowsetLocate;
              if ( RowPropertyStoreFromRowsetLocate >= 0 && v16 )
              {
                View = AddContactServiceInformationToMap(v18, v21.Ptr);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
              ++v13;
              if ( View < 0 )
              {
                goto LABEL_16;
              }
            }
            View = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::GetView(
                     (RTL_SRWLOCK *)v21.Ptr,
                     a1);
          }
LABEL_16:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          ContactsProviderAppDataLocalFileUri = 0;
          if ( View != -2147215328 )
          {
            ContactsProviderAppDataLocalFileUri = View;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease(&v21);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactsProvider_QueryContactServiceInformation_Stop,
      v5,
      1u,
      &v21);
  }
  WindowsDeleteString((HSTRING)string.Ptr);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  SysFreeString(bstrString);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
