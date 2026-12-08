/*
 * XREFs of ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?Insert@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAE@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AddContactServiceInformationToMap(struct IPropertyStore *a1, __int64 a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rdi
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[4]; // [rsp+28h] [rbp-D8h] BYREF
  ULONG v10; // [rsp+2Ch] [rbp-D4h] BYREF
  struct IPropertyStore *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  PCWSTR pszSource; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  WCHAR *v19; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v20; // [rsp+78h] [rbp-88h] BYREF
  PWSTR *v21; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  v11 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceName.pid;
  *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceName.fmtid;
  *(_QWORD *)cchLength = -1LL;
  v15 = -1LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v11, (__int128 *)&hstringHeader, &lpsz);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v4 = lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_ImageParsingName.pid;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_ImageParsingName.fmtid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
                &v11,
                (__int64)&hstringHeader,
                &v21,
                &v10) >= 0 )
    {
      if ( v10 )
      {
        LODWORD(v8) = 0;
        *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceSupportedActions.fmtid;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceSupportedActions.pid;
        v3 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v11,
               (__int128 *)&hstringHeader,
               (LONG *)&v8);
        if ( v3 >= 0 )
        {
          pszSource = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
          v17 = -1LL;
          *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceDisplayName.fmtid;
          v18 = -1LL;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceDisplayName.pid;
          v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v11,
                 (__int128 *)&hstringHeader,
                 (unsigned __int16 **)&pszSource);
          if ( v3 >= 0 )
          {
            v3 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
            if ( v3 >= 0 )
            {
              v12 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
              v20 = v4;
              v19 = pszOutBuf;
              v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
                     &v12,
                     &v20,
                     (const unsigned __int16 **)&v19,
                     &v8,
                     v8);
              if ( v3 >= 0 )
              {
                v5 = v12;
                v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&lpsz);
                v3 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Insert(
                       a2,
                       (HSTRING)v6[1].Reserved.Reserved1,
                       v5,
                       v9);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
        }
      }
      SHCoFreeArray<unsigned short>((LPVOID *)v21, v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v11);
  return (unsigned int)v3;
}
