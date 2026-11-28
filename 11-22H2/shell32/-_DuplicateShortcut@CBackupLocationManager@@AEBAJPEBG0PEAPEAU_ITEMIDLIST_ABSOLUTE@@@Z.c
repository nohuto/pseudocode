/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18059927C
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180592E74 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180598A14 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18059A1A4 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x18059A5FC (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(PCWSTR *this, char *a2, char *a3, LPITEMIDLIST *a4)
{
  int NewFile; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v10; // edx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v13; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(pszPath, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( NewFile >= 0 )
  {
    memset_0(pszName, 0, 0x20AuLL);
    NewFile = StringCchCopyW((char *)pszName, 260LL, a3);
    if ( NewFile >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      NewFile = PathCchAppend(pszName, 0x104uLL, FileNameW);
      if ( NewFile >= 0 )
      {
        NewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
        if ( NewFile >= 0 )
        {
          NewFile = CBackupLocationManager::s_ShouldCreateNewFile(pszName, v10);
          CoTaskMemFree(ppidl);
        }
      }
    }
    if ( NewFile )
    {
      if ( NewFile < 0 )
        return (unsigned int)NewFile;
    }
    else
    {
      v13.pFrom = pszPath;
      v13.pTo = pszName;
      *(_OWORD *)&v13.hwnd = 0LL;
      v13.wFunc = 2;
      memset(&v13.fFlags, 0, 24);
      v13.fFlags = 1556;
      if ( STORAGE_SHFileOperation(&v13) || v13.fAnyOperationsAborted )
        return (unsigned int)-2147467259;
      CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, pszName);
    }
    NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, a4);
    if ( NewFile < 0 )
      return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
  }
  return (unsigned int)NewFile;
}
