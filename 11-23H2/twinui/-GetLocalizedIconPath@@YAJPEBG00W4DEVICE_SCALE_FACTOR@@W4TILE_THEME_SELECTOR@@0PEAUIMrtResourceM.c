/*
 * XREFs of ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x180371B70
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803713E4 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801534C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x180430744 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     TileCombinePath @ 0x180430B64 (TileCombinePath.c)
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
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rax
  bool *v18; // [rsp+50h] [rbp-21h]
  enum DEVICE_SCALE_FACTOR v19; // [rsp+58h] [rbp-19h] BYREF
  __int64 v20; // [rsp+60h] [rbp-11h] BYREF
  __int64 v21; // [rsp+68h] [rbp-9h]
  __int64 v22; // [rsp+70h] [rbp-1h]
  PCWSTR pszMore; // [rsp+78h] [rbp+7h] BYREF
  __int64 v24; // [rsp+80h] [rbp+Fh]
  __int64 v25; // [rsp+88h] [rbp+17h]
  int v26; // [rsp+D0h] [rbp+5Fh] BYREF

  v26 = a4;
  v8 = pv;
  pszMore = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)pv = 0LL;
  v19 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  v24 = -1LL;
  v25 = -1LL;
  v12 = MRTUtils::ProcessMRTFilePath(
          a7,
          a3,
          (const unsigned __int16 *)&v26,
          &v19,
          &a5,
          a6,
          a1,
          (LPWSTR *)&pszMore,
          &pv,
          v18);
  if ( v12 >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( (_BYTE)pv )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v20,
              (__int64 *)&pszMore,
              v13,
              v14);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      v15 = TileCombinePath(a2, pszMore);
    }
    v12 = v15;
    if ( v15 >= 0 )
    {
      v16 = v20;
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      *(_QWORD *)v8 = v16;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  return (unsigned int)v12;
}
