/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002E670
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013A10 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B5B0 (-_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B6BC (-_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z.c)
 *     ?_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B794 (-_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B86C (-_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEA.c)
 *     ?_GetCurrentVerbosityIndex@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B948 (-_GetCurrentVerbosityIndex@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@AEAAJP.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016CF70 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18016D430 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x18016DD20 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801A83B8 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801DCD10 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E07B8 (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801E37A0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, void **a5)
{
  int v6; // esi
  LSTATUS v7; // eax
  int v8; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-148h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-140h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-138h] BYREF

  hkey = a1;
  if ( a2 && *a2 )
  {
    v6 = 1;
    v7 = RegOpenKeyExW(a1, a2, 0, 1u, &hkey);
    a1 = hkey;
    v8 = v7;
  }
  else
  {
    v8 = 0;
    v6 = 0;
  }
  if ( v8 )
    goto LABEL_18;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, Src, &pcbData);
  v8 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v8 )
      {
        if ( RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData) )
        {
          v8 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v8 = 14;
    }
  }
  if ( v6 )
    RegCloseKey(hkey);
  if ( v8 )
LABEL_18:
    *a5 = 0LL;
  if ( v8 > 0 )
    return (unsigned __int16)v8 | 0x80070000;
  else
    return (unsigned int)v8;
}
