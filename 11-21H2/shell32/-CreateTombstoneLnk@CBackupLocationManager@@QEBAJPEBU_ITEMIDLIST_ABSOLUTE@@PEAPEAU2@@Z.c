/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804F9E64
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180500B9C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800316C4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EDB0 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 *     BindCtx_SetMode_6 @ 0x1804F9538 (BindCtx_SetMode_6.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180501230 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180501CCC (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        CBackupLocationManager *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  int TombstoneShortcutLocation; // ebx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v13; // rbx
  const ITEMIDLIST *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // si
  ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v22; // r10
  const struct _ITEMIDLIST_RELATIVE *i; // rsi
  const struct _HIDDENITEMID *v24; // rdi
  void *v25; // rcx
  void *v26; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v29; // [rsp+40h] [rbp-C0h]
  struct _SHFILEOPSTRUCTW v30; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Src; // [rsp+80h] [rbp-80h]
  LPCITEMIDLIST pidl1; // [rsp+88h] [rbp-78h]
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h]
  struct _ITEMIDLIST_ABSOLUTE *v35; // [rsp+A0h] [rbp-60h]
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v6 = 2643LL;
LABEL_42:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_43;
  }
  memset_0(pszName, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, pszName, v7);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2647LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  *(_OWORD *)&v30.hwnd = 0LL;
  memset(&v30.fFlags, 0, 24);
  v30.wFunc = 2;
  v30.pFrom = pszPath;
  v30.pTo = pszName;
  v30.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v30) || v30.fAnyOperationsAborted )
  {
    v6 = 2654LL;
    goto LABEL_42;
  }
  v9 = CBackupLocationManager::s_CopyLocalizedName(pszPath, pszName);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA61,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
  Src = 0LL;
  ppidl = 0LL;
  v29 = 1;
  TombstoneShortcutLocation = ILCreateFromPathEx(pszName, v10, 2, &ppidl, 0LL);
  if ( v29 )
  {
    v11 = Src;
    Src = ppidl;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( TombstoneShortcutLocation >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v29 = 1;
    TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
    if ( v29 )
    {
      v12 = pv;
      pv = ppidl;
      if ( v12 )
        CoTaskMemFree(v12);
    }
    if ( TombstoneShortcutLocation >= 0 )
    {
      v13 = 0LL;
      v35 = 0LL;
      v14 = (const ITEMIDLIST *)ILIsParent((LPCITEMIDLIST)pv, Src, 0);
      if ( !v14 )
        goto LABEL_29;
      pbc = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
      if ( (int)BindCtx_SetMode_6(v16, v15, &pbc) >= 0 )
      {
        pidl1 = 0LL;
        ppidl = 0LL;
        v29 = 1;
        v17 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
        if ( v29 )
        {
          v18 = (ITEMIDLIST *)pidl1;
          pidl1 = ppidl;
          if ( v18 )
            CoTaskMemFree(v18);
        }
        if ( v17 )
        {
          v13 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(pidl1, v14);
          v35 = v13;
        }
        v19 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        if ( v19 )
          CoTaskMemFree(v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
      if ( !v13 )
      {
LABEL_29:
        v13 = (struct _ITEMIDLIST_ABSOLUTE *)Src;
        Src = 0LL;
      }
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
      HiddenID = ILFindFirstHiddenID(ID);
      for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + *v22); ; HiddenID = ILNextHidden(v24, i) )
      {
        v24 = HiddenID;
        if ( !HiddenID )
        {
          *a3 = v13;
          TombstoneShortcutLocation = 0;
          goto LABEL_35;
        }
        v35 = 0LL;
        v13 = ILAppendHiddenID(v13, HiddenID);
        if ( !v13 )
          break;
      }
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA85,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA67,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)TombstoneShortcutLocation);
    }
LABEL_35:
    v25 = pv;
    pv = 0LL;
    if ( v25 )
      CoTaskMemFree(v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA64,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
  }
  v26 = Src;
  Src = 0LL;
  if ( v26 )
    CoTaskMemFree(v26);
  return (unsigned int)TombstoneShortcutLocation;
}
