/*
 * XREFs of ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z
 *     TileCombinePath
 */

__int64 __fastcall GetLocalizedIconPath(
        const WCHAR *a1,
        const WCHAR *a2,
        struct IMrtResourceManager *a3,
        int a4,
        unsigned __int16 *a5,
        enum TILE_THEME_SELECTOR *a6,
        MRTUtils *a7,
        unsigned __int16 *pv)
{
  unsigned __int16 *v8; // rsi
  int v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  WCHAR *v15; // rax
  enum DEVICE_SCALE_FACTOR v17; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v18; // [rsp+60h] [rbp-11h] BYREF
  __int64 v19; // [rsp+68h] [rbp-9h]
  __int64 v20; // [rsp+70h] [rbp-1h]
  PCWSTR pszMore; // [rsp+78h] [rbp+7h] BYREF
  __int64 v22; // [rsp+80h] [rbp+Fh]
  __int64 v23; // [rsp+88h] [rbp+17h]
  int v24; // [rsp+D0h] [rbp+5Fh] BYREF

  v24 = a4;
  v8 = pv;
  pszMore = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *(_QWORD *)pv = 0LL;
  v17 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  v22 = -1LL;
  v23 = -1LL;
  v12 = MRTUtils::ProcessMRTFilePath(a7, a3, (unsigned __int16 *)&v24, &v17, &a5, a6, a1, (LPWSTR *)&pszMore, &pv);
  if ( v12 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    if ( (_BYTE)pv )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v18,
              (__int64 *)&pszMore);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v14 = TileCombinePath(a2, pszMore, v13, &v18);
    }
    v12 = v14;
    if ( v14 >= 0 )
    {
      v15 = v18;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      *(_QWORD *)v8 = v15;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  return (unsigned int)v12;
}
