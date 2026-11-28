/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010EA7C
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801138B4 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@wil@@QEAA_NXZ @ 0x180114AA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801854BC (-SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  int v1; // eax
  signed int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS ValueW; // eax
  int v9; // eax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Value[264]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  ppv = 0LL;
  v1 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = (unsigned int)v1;
    v4 = 733LL;
    goto LABEL_22;
  }
  pcbData[0] = 520;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::GetImpl'::`2'::impl) )
  {
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           L"CurrentWallpaperPath",
           2u,
           0LL,
           FileName,
           pcbData) )
    {
      FileName[0] = 0;
    }
  }
  else
  {
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               L"CurrentWallpaperPath",
               2u,
               0LL,
               FileName,
               pcbData);
    v2 = ValueW;
    if ( ValueW )
    {
      FileName[0] = 0;
      if ( ValueW > 0 )
        v2 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v2 < 0 )
    {
      v4 = 755LL;
      goto LABEL_21;
    }
  }
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( FileName[v6] );
  if ( !v6 || GetFileAttributesW(FileName) == -1 )
  {
    if ( StringCchPrintfW((unsigned __int16 *)Value, 0x104uLL, (size_t *)L"%s0", L"BackgroundHistoryPath") >= 0 )
    {
      pcbData[0] = 520;
      v7 = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             Value,
             2u,
             0LL,
             FileName,
             pcbData);
      v2 = v7;
      if ( v7 )
      {
        FileName[0] = 0;
        if ( v7 > 0 )
          v2 = (unsigned __int16)v7 | 0x80070000;
      }
      if ( v2 < 0 )
      {
        v4 = 777LL;
LABEL_21:
        v3 = (unsigned int)v2;
        goto LABEL_22;
      }
    }
    do
      ++v5;
    while ( FileName[v5] );
    if ( !v5 || GetFileAttributesW(FileName) == -1 )
      ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
  }
  v9 = SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
         (const unsigned __int16 *)FileName);
  v2 = v9;
  if ( v9 >= 0 )
  {
    v2 = 0;
    goto LABEL_30;
  }
  v3 = (unsigned int)v9;
  v4 = 793LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v3);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
