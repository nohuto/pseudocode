/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DA388 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x18040714C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180407898 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x180408A14 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180409088 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409144 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409BE0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409CB8 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x180409D40 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180409DC4 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18040A19C (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // ebx
  int ItemHistoryIdentity; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int32 v7; // eax
  PCWSTR v8; // rbx
  __int64 v9; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v23; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  bool v26; // [rsp+E8h] [rbp+6Fh] BYREF
  int v27; // [rsp+F0h] [rbp+77h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  UILanguage = GetUILanguage(&v23);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v12 = -1LL;
    v13 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v23,
                            a1,
                            GPS_FASTPROPERTIESONLY,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v27);
    if ( ItemHistoryIdentity >= 0 && (v27 == 1 || v27 > 2 && (v27 <= 4 || v27 == 8)) )
    {
      if ( (unsigned __int8)_ShouldAddItemToHistory((unsigned int)v27, a1) )
      {
        ItemHistoryIdentity = _HistoryItemExists(pszMore, &v26);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( v26 )
            goto LABEL_20;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          ItemHistoryIdentity = _GetItemDisplayName(a1, &v20);
          if ( ItemHistoryIdentity >= 0 )
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            v14 = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            if ( v27 == 1 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
              v18 = -1LL;
              v19 = -1LL;
              _GetActivationContext(a1, &v17);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
              v15 = -1LL;
              v16 = -1LL;
              _GetLocalWeights(a1, &v14);
              if ( v27 == 1 )
                a1 = 0LL;
            }
            ItemHistoryIdentity = _SerializeAsShellLink(a1, (const unsigned __int16 *)pszMore, v20, v17, v14);
            if ( ItemHistoryIdentity >= 0 )
            {
              v7 = _InterlockedIncrement(&dword_180557804);
              if ( v7 == 1 || v7 >= 0x3E8 )
                Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(v6, v5);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          if ( ItemHistoryIdentity >= 0 )
          {
LABEL_20:
            v8 = pszMore;
            UAFireEvent(v4, 2LL, pszMore, 10000LL);
            UAFireEvent(v9, 0LL, v8, 0LL);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)UILanguage;
}
