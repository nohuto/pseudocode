/*
 * XREFs of ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        HKEY a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  LSTATUS v5; // eax
  WCHAR ValueName[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  memset_0(ValueName, 0, 0x208uLL);
  v4 = 1;
  while ( v4 <= 0xA )
  {
    v3 = StringCchPrintfW(ValueName, 0x104uLL, (size_t *)L"%s%u");
    if ( v3 < 0 )
    {
LABEL_7:
      ++v4;
      if ( v3 < 0 )
      {
        return (unsigned int)v3;
      }
    }
    else
    {
      v5 = RegDeleteValueW(a2, ValueName);
      v3 = v5;
      if ( (v5 & 0xFFFFFFFD) != 0 )
      {
        if ( v5 > 0 )
        {
          v3 = (unsigned __int16)v5 | 0x80070000;
        }
        goto LABEL_7;
      }
      v3 = 0;
      ++v4;
    }
  }
  return (unsigned int)v3;
}
