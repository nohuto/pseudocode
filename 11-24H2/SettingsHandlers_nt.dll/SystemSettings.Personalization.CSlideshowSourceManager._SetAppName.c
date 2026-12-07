/*
 * XREFs of ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2)
{
  const WCHAR *v3; // rsi
  const WCHAR *StringRawBuffer; // rax
  int v5; // ebx
  PCWSTR v6; // rax
  PROPERTYKEY v8; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH sourceString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v12; // [rsp+68h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h]
  __int64 v14; // [rsp+78h] [rbp-8h]
  SystemSettings::Personalization::CSlideshowSourceManager *v15; // [rsp+A0h] [rbp+20h] BYREF
  void *ppv; // [rsp+A8h] [rbp+28h] BYREF

  v15 = this;
  sourceString = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  StringRawBuffer = WindowsGetStringRawBuffer(a2[1], 0LL);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         StringRawBuffer,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v15,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                8u,
                (__int64)&PKEY_Tile_LongDisplayName,
                1u) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      v10 = -1LL;
      v11 = -1LL;
      v8.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v8.pid = 11;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v15,
                  (__int128 *)&v8,
                  (unsigned __int16 **)&sourceString) >= 0 )
      {
        goto LABEL_6;
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v15);
    v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v15,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           8u,
           (__int64)&PKEY_ItemNameDisplay,
           1u);
    if ( v5 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      v10 = -1LL;
      v11 = -1LL;
      v8 = PKEY_ItemNameDisplay;
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v15,
             (__int128 *)&v8,
             (unsigned __int16 **)&sourceString);
      if ( v5 >= 0 )
      {
LABEL_6:
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v15);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    (__int64)&v15,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    8u,
                    (__int64)&PKEY_Software_Publisher,
                    1u) < 0
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12),
              v13 = -1LL,
              v14 = -1LL,
              v8.fmtid = (GUID)PKEY_Software_Publisher,
              v8.pid = 2,
              v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v15, (__int128 *)&v8, &v12),
              v5 < 0) )
        {
          v6 = WindowsGetStringRawBuffer(a2[1], 0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v12,
            (__int64)v6,
            0xFFFFFFFFFFFFFFFFuLL);
          v5 = 0;
        }
        v3 = v12;
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v15);
    if ( v5 >= 0 )
    {
      if ( sourceString )
      {
        v5 = Windows::Internal::String::_InitializeHelper(a2, sourceString);
        if ( v5 >= 0 && v3 )
        {
          Windows::Internal::String::_InitializeHelper(a2 + 2, v3);
        }
      }
      else
      {
        v5 = -2147467261;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v5;
}
