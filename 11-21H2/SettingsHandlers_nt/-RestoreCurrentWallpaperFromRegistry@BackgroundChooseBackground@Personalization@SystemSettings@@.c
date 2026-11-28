/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FDF68
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180103F38 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  int v1; // eax
  signed int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  LSTATUS ValueW; // eax
  __int64 v6; // rdi
  __int64 v7; // rax
  LSTATUS v8; // eax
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
    v4 = 588LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v3);
    goto LABEL_28;
  }
  pcbData[0] = 520;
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
    v4 = 596LL;
LABEL_26:
    v3 = (unsigned int)v2;
    goto LABEL_27;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( FileName[v7] );
  if ( !v7 || GetFileAttributesW(FileName) == -1 )
  {
    if ( (int)StringCchPrintfW((wchar_t *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
    {
      pcbData[0] = 520;
      v8 = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             Value,
             2u,
             0LL,
             FileName,
             pcbData);
      v2 = v8;
      if ( v8 )
      {
        FileName[0] = 0;
        if ( v8 > 0 )
          v2 = (unsigned __int16)v8 | 0x80070000;
      }
      if ( v2 < 0 )
      {
        v4 = 617LL;
        goto LABEL_26;
      }
    }
    do
      ++v6;
    while ( FileName[v6] );
    if ( !v6 || GetFileAttributesW(FileName) == -1 )
      ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
  }
  v2 = -2147467259;
  if ( !ppv
    || (v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, FileName), v2 < 0) )
  {
    v4 = 633LL;
    goto LABEL_26;
  }
  v2 = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  return (unsigned int)v2;
}
