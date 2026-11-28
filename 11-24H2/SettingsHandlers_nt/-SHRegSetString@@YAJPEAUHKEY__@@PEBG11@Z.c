/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013A10 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?SetValue@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180099F40 (-SetValue@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18009A0A0 (-SetValue@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@.c)
 *     ?SetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18009A290 (-SetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18009A5D0 (-SetValue@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 *     ?SetValue@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18009A730 (-SetValue@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180166024 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180166780 (-SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ @ 0x1801C02D0 (-EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ.c)
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x1801C04A4 (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801C5B30 (-HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C8F00 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?SetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C95F0 (-SetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x1801DB80C (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E0B58 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E877C (-SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV-$basic_string@GU-$ch.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x1801E8998 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z @ 0x1801E9354 (-SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801E950C (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801EBBE4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSetString(HKEY a1, const WCHAR *a2, const WCHAR *a3, const BYTE *a4)
{
  unsigned __int64 v4; // rdi
  HKEY v7; // rsi
  LSTATUS v8; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF

  v4 = -1LL;
  v7 = a1;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 < 0x7FFFFFFF )
  {
    hKey = 0LL;
    if ( a2 && *a2 )
    {
      v8 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      if ( v8 )
        goto LABEL_11;
      a1 = hKey;
    }
    else
    {
      hKey = a1;
    }
    v8 = RegSetValueExW(a1, a3, 0, 1u, a4, 2 * v4 + 2);
    if ( hKey != v7 )
      RegCloseKey(hKey);
LABEL_11:
    if ( v8 <= 0 )
      return (unsigned int)v8;
    return (unsigned __int16)v8 | 0x80070000;
  }
  LOWORD(v8) = 534;
  return (unsigned __int16)v8 | 0x80070000;
}
