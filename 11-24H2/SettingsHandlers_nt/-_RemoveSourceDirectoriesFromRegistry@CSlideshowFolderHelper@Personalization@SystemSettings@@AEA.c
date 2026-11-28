/*
 * XREFs of ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x1801E0A78
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E0300 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        HKEY a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  LSTATUS v5; // eax
  WCHAR ValueName[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v8[524]; // [rsp+34h] [rbp-234h] BYREF

  v2 = 0;
  *(_DWORD *)ValueName = 0;
  memset_0(v8, 0, 0x204uLL);
  v4 = 1;
  while ( v4 <= 0xA )
  {
    v2 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( v2 < 0 )
    {
LABEL_7:
      ++v4;
      if ( v2 < 0 )
        return (unsigned int)v2;
    }
    else
    {
      v5 = RegDeleteValueW(a2, ValueName);
      v2 = v5;
      if ( (v5 & 0xFFFFFFFD) != 0 )
      {
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
        goto LABEL_7;
      }
      v2 = 0;
      ++v4;
    }
  }
  return (unsigned int)v2;
}
