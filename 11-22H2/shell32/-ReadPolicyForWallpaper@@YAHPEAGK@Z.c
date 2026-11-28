/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800D3F54
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800D3C3C (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800D3CF0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180156D94 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180369D10 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1805E3150 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800D405C (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1801DADBA (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) || !a2 )
    return 0LL;
  pcbData = 2 * a2;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"Wallpaper",
         0LL,
         a1,
         &pcbData)
    || !pcbData
    || (int)PathExpandEnvStringsWrap(a1, a2) < 0 )
  {
    pcbData = 2 * a2;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
            L"DesktopImagePath",
            0LL,
            a1,
            &pcbData) )
    {
      if ( pcbData )
        return 1;
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
