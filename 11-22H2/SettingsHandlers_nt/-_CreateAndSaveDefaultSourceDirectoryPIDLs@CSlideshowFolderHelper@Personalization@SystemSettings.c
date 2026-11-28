/*
 * XREFs of ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180187C0C
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180186B08 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180056764 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180132100 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x180188380 (-_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEA.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18018845C (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801B3134 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x18020C3A8 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        __int64 a2)
{
  const WCHAR *v4; // rdx
  LSTATUS v5; // eax
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  unsigned __int16 **v8; // r8
  SystemSettings::DataModel *v9; // rcx
  const unsigned __int16 *v10; // rcx
  unsigned int v11; // esi
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  hKey = 0LL;
  v4 = (const WCHAR *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  v5 = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = (const unsigned __int16 *)((char *)this + 568);
    if ( *((_QWORD *)this + 74) >= 8uLL )
      v7 = *(const unsigned __int16 **)v7;
    v6 = SHRegSetBOOL(hKey, 0LL, v7, 1);
    pv = 0LL;
    CoTaskMemFree(0LL);
    v9 = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this + 632);
    if ( *((_QWORD *)this + 82) >= 8uLL )
      v9 = *(SystemSettings::DataModel **)v9;
    if ( (int)SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
                v9,
                (const unsigned __int16 *)&pv,
                v8) >= 0 )
      ClearLastVisitedFolder(v10, (const unsigned __int16 *)pv);
    if ( v6 >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(this, hKey);
    v11 = 0;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)IsOS_OS_ANYSERVER()
        || (ppidl = 0LL, SHGetKnownFolderIDList(&FOLDERID_SkyDrivePictures, 0x1000u, 0LL, &ppidl) < 0)
        || (v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                   this,
                   hKey,
                   &ppidl,
                   1LL,
                   a2),
            v11 = 1,
            v6 >= 0) )
      {
        if ( v11 < *((_DWORD *)this + 190) )
        {
          ppidl = 0LL;
          v6 = SHGetKnownFolderIDList(&FOLDERID_PicturesLibrary, 0, 0LL, &ppidl);
          if ( v6 >= 0 )
            v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                   this,
                   hKey,
                   &ppidl,
                   v11 + 1,
                   a2);
        }
      }
    }
    RegCloseKey(hKey);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
