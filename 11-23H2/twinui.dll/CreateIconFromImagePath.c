/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

__int64 __fastcall CreateIconFromImagePath(HWND *a1, LPCWCH lpString2, HICON *a3)
{
  int ScaleFactorForPart; // r13d
  unsigned int v7; // r14d
  int CurrentContextParameters; // edi
  const unsigned __int16 *v9; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v11; // r12
  struct IMrtResourceManager *v12; // rbx
  unsigned __int32 v13; // eax
  __int64 v14; // r9
  unsigned __int32 v15; // eax
  __int64 v16; // r9
  unsigned __int32 v17; // eax
  __int64 v18; // r9
  int v19; // eax
  unsigned __int16 *ppv; // [rsp+20h] [rbp-59h]
  unsigned __int16 *ppva; // [rsp+20h] [rbp-59h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-39h] BYREF
  __int64 v24; // [rsp+48h] [rbp-31h]
  __int64 v25; // [rsp+50h] [rbp-29h]
  UINT32 bufferLength[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int64 v28; // [rsp+68h] [rbp-11h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-9h] BYREF
  __int64 v30; // [rsp+78h] [rbp-1h]
  __int64 v31; // [rsp+80h] [rbp+7h]
  unsigned __int16 *v32; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+90h] [rbp+17h]
  __int64 v34; // [rsp+98h] [rbp+1Fh]
  int TileColorTheme; // [rsp+E8h] [rbp+6Fh]
  struct IWICImagingFactory *v36; // [rsp+F0h] [rbp+77h] BYREF
  struct IMrtResourceManager *v37; // [rsp+F8h] [rbp+7Fh] BYREF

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
  {
    return (unsigned int)-2147221497;
  }
  if ( !_wcsicmp(lpString2, L".Default_Dark_Icon") || !_wcsicmp(lpString2, L".Default_Light_Icon") )
  {
    v19 = _wcsicmp(lpString2, L".Default_Light_Icon");
    return (unsigned int)LoadDefaultIcon(v19 == 0, v7, a3);
  }
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  *(_QWORD *)bufferLength = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  v27 = -1LL;
  v28 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v29, &v37, &v32, (PWSTR *)bufferLength);
  if ( CurrentContextParameters >= 0 )
  {
    v36 = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&v36);
    if ( CurrentContextParameters < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      goto LABEL_27;
    }
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(lpString2, v9);
    v11 = v32;
    if ( NonMRTImageSubstring != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v12 = v37;
      v24 = -1LL;
      v25 = -1LL;
      LODWORD(ppv) = TileColorTheme;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(const WCHAR **)bufferLength,
                                   (struct IMrtResourceManager *)v11,
                                   ScaleFactorForPart,
                                   ppv,
                                   (enum TILE_THEME_SELECTOR *)v29,
                                   v37,
                                   (unsigned __int16 *)&v23);
      if ( CurrentContextParameters >= 0 )
      {
        v13 = DirectUI::RelPixToPixel((DirectUI *)v7);
        CreateIconFromImagePathWithWIC((HICON *)v36, v23, v13, v14, a3);
        if ( *a3 )
        {
LABEL_25:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          goto LABEL_26;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          LODWORD(ppva) = 0;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(const WCHAR **)bufferLength,
                                       (struct IMrtResourceManager *)v11,
                                       ScaleFactorForPart,
                                       ppva,
                                       (enum TILE_THEME_SELECTOR *)v29,
                                       v12,
                                       (unsigned __int16 *)&v23);
          if ( CurrentContextParameters >= 0 )
          {
            v15 = DirectUI::RelPixToPixel((DirectUI *)v7);
            CreateIconFromImagePathWithWIC((HICON *)v36, v23, v15, v16, a3);
          }
        }
      }
    }
    if ( !*a3 )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri((__int64)lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri((__int64)lpString2, (__int64)v11, (__int64)&v23);
        if ( CurrentContextParameters >= 0 )
        {
          v17 = DirectUI::RelPixToPixel((DirectUI *)v7);
          CreateIconFromImagePathWithWIC((HICON *)v36, v23, v17, v18, a3);
        }
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  return (unsigned int)CurrentContextParameters;
}
