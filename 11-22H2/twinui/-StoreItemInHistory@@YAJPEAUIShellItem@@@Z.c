/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18040BC14
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801F7124 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x180409FEC (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A734 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x18040B8C4 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18040BF48 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18040C004 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18040CAA0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18040CB78 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18040CC00 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18040CC84 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18040D05C (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // ebx
  int ItemHistoryIdentity; // edi
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r9
  struct IShellItem *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int32 v11; // eax
  PCWSTR v12; // rbx
  __int64 v13; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v21; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v24; // [rsp+78h] [rbp-1h] BYREF
  __int64 v25; // [rsp+80h] [rbp+7h]
  __int64 v26; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v27; // [rsp+90h] [rbp+17h] BYREF
  __int64 v28; // [rsp+98h] [rbp+1Fh]
  __int64 v29; // [rsp+A0h] [rbp+27h]
  bool v30; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v31; // [rsp+F0h] [rbp+77h] BYREF

  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  UILanguage = GetUILanguage(&v27);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v16 = -1LL;
    v17 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v27,
                            a1,
                            GPS_FASTPROPERTIESONLY,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v31);
    if ( ItemHistoryIdentity >= 0 && (v31 == 1 || v31 == 3 || v31 == 4 || v31 == 8) )
    {
      if ( (unsigned __int8)_ShouldAddItemToHistory(v31, a1) )
      {
        ItemHistoryIdentity = _HistoryItemExists(pszMore, &v30);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( v30 )
            goto LABEL_21;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          ItemHistoryIdentity = _GetItemDisplayName(a1, &v24);
          if ( ItemHistoryIdentity >= 0 )
          {
            v5 = v31;
            v21 = 0LL;
            v6 = 0LL;
            v22 = 0LL;
            v7 = 0LL;
            v23 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
            if ( v31 == 1 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v22 = -1LL;
              v23 = -1LL;
              _GetActivationContext(a1, &v21);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
              v19 = -1LL;
              v20 = -1LL;
              _GetLocalWeights(a1, &v18);
              v5 = v31;
              v7 = v21;
              v6 = v18;
            }
            v8 = 0LL;
            if ( v5 != 1 )
              v8 = a1;
            ItemHistoryIdentity = _SerializeAsShellLink(v8, (const unsigned __int16 *)pszMore, v24, v7, v6);
            if ( ItemHistoryIdentity >= 0 )
            {
              v11 = _InterlockedIncrement(&dword_1805565AC);
              if ( v11 == 1 || v11 >= 0x3E8 )
                Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(v10, v9);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          if ( ItemHistoryIdentity >= 0 )
          {
LABEL_21:
            v12 = pszMore;
            UAFireEvent(v4, 2LL, pszMore, 10000LL);
            UAFireEvent(v13, 0LL, v12, 0LL);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)UILanguage;
}
