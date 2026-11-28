/*
 * XREFs of SaveAndEmitDesktopSpotlightIconShown @ 0x18015A730
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1806128AC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180612FF4 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x180156CD0 (--$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C968 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

char __fastcall SaveAndEmitDesktopSpotlightIconShown(char *a1)
{
  unsigned __int16 *v2; // rax
  int v3; // r11d
  int v4; // r10d
  int v5; // eax
  char *v7; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v7 = a1;
  memset_0(v8, 0, 0x208uLL);
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"SpotlightIconIdShown",
         2u,
         v8,
         0x104u) < 0 )
    goto LABEL_6;
  v2 = v8;
  do
  {
    v3 = *(unsigned __int16 *)((char *)v2 + a1 - (char *)v8);
    v4 = *v2 - v3;
    if ( v4 )
      break;
    ++v2;
  }
  while ( v3 );
  if ( v4 )
  {
LABEL_6:
    v5 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightIconIdShown",
           (const unsigned __int16 *)a1);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C,
        (int)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
        (const char *)(unsigned int)v5);
    LOBYTE(v2) = DesktopWallpaperTelemetry::SpotlightIconIdShown<unsigned short const * &>((__int64 *)&v7);
  }
  return (char)v2;
}
