/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z
 *     ?_MimeTypeSet@@YAJPEBG0@Z
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?_StartMenuClientSet@@YAJPEBG0@Z
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z
 *     ?WriteWallpaperStyleToReg@@YAJK@Z
 *     CheckWinIniForAssocs
 *     CreatePerUserProtocolIdentifier
 *     SaveAndEmitDesktopSpotlightIconShown
 *     SaveFlyoutPosition
 *     SaveFlyoutPosition_0
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
