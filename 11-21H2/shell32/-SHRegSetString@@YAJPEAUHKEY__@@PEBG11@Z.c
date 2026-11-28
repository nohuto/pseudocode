/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18
 * Callers:
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1801216AC (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x1801318A4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 *     CheckWinIniForAssocs @ 0x18025F270 (CheckWinIniForAssocs.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802ED5B0 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1802FB5C0 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1802FBD70 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z @ 0x180399640 (-SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x1803B9880 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x1803BCF4C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803C3030 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180545F1C (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x180545FB8 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x18055E1BC (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x18055E270 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1805AA444 (SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA5FC (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     CreatePerUserProtocolIdentifier @ 0x1805AC300 (CreatePerUserProtocolIdentifier.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800E4A34 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
