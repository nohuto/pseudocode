/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803713E4
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803720C8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180199528 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B94D8 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x1802B953C (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180371768 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x180371B70 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x18037205C (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F4CE8 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1804305AC (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, const wchar_t *lpString2, HICON *a3)
{
  unsigned int ScaleFactorForPart; // r13d
  unsigned int v7; // r14d
  HRESULT CurrentContextParameters; // edi
  const unsigned __int16 *v9; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v11; // r12
  struct IMrtResourceManager *v12; // rbx
  unsigned int v13; // eax
  bool v14; // r9
  unsigned int v15; // eax
  bool v16; // r9
  unsigned int v17; // eax
  bool v18; // r9
  int v19; // eax
  unsigned __int16 *v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+50h] [rbp-29h]
  UINT32 bufferLength[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-11h]
  unsigned __int16 *v27; // [rsp+70h] [rbp-9h] BYREF
  __int64 v28; // [rsp+78h] [rbp-1h]
  __int64 v29; // [rsp+80h] [rbp+7h]
  unsigned __int16 *v30; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+90h] [rbp+17h]
  __int64 v32; // [rsp+98h] [rbp+1Fh]
  int TileColorTheme; // [rsp+E8h] [rbp+6Fh]
  struct IWICImagingFactory *ppv; // [rsp+F0h] [rbp+77h] BYREF
  struct IMrtResourceManager *v35; // [rsp+F8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  v7 = 40;
  if ( ScaleFactorForPart != 100 )
  {
    if ( ScaleFactorForPart == 140 || ScaleFactorForPart == 150 || ScaleFactorForPart == 160 )
    {
      v7 = 56;
    }
    else if ( ScaleFactorForPart == 180 || ScaleFactorForPart == 225 )
    {
      v7 = 72;
    }
  }
  if ( !lpString2 || !*lpString2 )
    return (unsigned int)-2147221497;
  if ( !_wcsicmp(lpString2, L".Default_Dark_Icon") || !_wcsicmp(lpString2, L".Default_Light_Icon") )
  {
    v19 = _wcsicmp(lpString2, L".Default_Light_Icon");
    return (unsigned int)LoadDefaultIcon(v19 == 0, v7, a3);
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)bufferLength = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  v25 = -1LL;
  v26 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  v31 = -1LL;
  v32 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v27, &v35, &v30, (UINT32)bufferLength);
  if ( CurrentContextParameters >= 0 )
  {
    ppv = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&ppv);
    if ( CurrentContextParameters < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      goto LABEL_27;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    NonMRTImageSubstring = (const WCHAR *)MRTUtils::FindNonMRTImageSubstring((LPCWCH)lpString2, v9);
    v11 = v30;
    if ( NonMRTImageSubstring != (const WCHAR *)lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v12 = v35;
      v22 = -1LL;
      v23 = -1LL;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(_QWORD *)bufferLength,
                                   v11,
                                   ScaleFactorForPart,
                                   TileColorTheme,
                                   v27,
                                   v35,
                                   &v21);
      if ( CurrentContextParameters >= 0 )
      {
        v13 = DirectUI::RelPixToPixel((DirectUI *)v7);
        CreateIconFromImagePathWithWIC(ppv, v21, v13, v14, a3);
        if ( *a3 )
        {
LABEL_25:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          goto LABEL_26;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(_QWORD *)bufferLength,
                                       v11,
                                       ScaleFactorForPart,
                                       0,
                                       v27,
                                       v12,
                                       &v21);
          if ( CurrentContextParameters >= 0 )
          {
            v15 = DirectUI::RelPixToPixel((DirectUI *)v7);
            CreateIconFromImagePathWithWIC(ppv, v21, v15, v16, a3);
          }
        }
      }
    }
    if ( !*a3 )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri(lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri(lpString2, v11, &v21);
        if ( CurrentContextParameters >= 0 )
        {
          v17 = DirectUI::RelPixToPixel((DirectUI *)v7);
          CreateIconFromImagePathWithWIC(ppv, v21, v17, v18, a3);
        }
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)CurrentContextParameters;
}
