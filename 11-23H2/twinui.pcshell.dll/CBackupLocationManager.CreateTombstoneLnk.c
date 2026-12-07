/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callees:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ILAppendHiddenID@@YAPEFAU_ITEMIDLIST@@PEFAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     __security_check_cookie
 *     BindCtx_SetMode
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        PCWSTR *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST **a3)
{
  __int64 v6; // rdx
  int TombstoneShortcutLocation; // ebx
  int v8; // eax
  HRESULT v9; // edi
  ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rcx
  struct _ITEMIDLIST *v12; // rbx
  const ITEMIDLIST *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // si
  ITEMIDLIST *v17; // rcx
  ITEMIDLIST *v18; // rcx
  const struct _ITEMIDLIST *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v21; // r10
  const struct _ITEMIDLIST *i; // rsi
  const struct _HIDDENITEMID *v23; // rdi
  LPITEMIDLIST v24; // rcx
  ITEMIDLIST *v25; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidlChild; // [rsp+80h] [rbp-80h]
  LPCITEMIDLIST pidl1; // [rsp+88h] [rbp-78h]
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST pidlParent; // [rsp+98h] [rbp-68h]
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v35[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(pidl, pszPath) )
  {
    v6 = 3084LL;
LABEL_42:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_43;
  }
  memset_0(v35, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v35);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 3088LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  *(_OWORD *)&FileOp.hwnd = 0LL;
  memset(&FileOp.fFlags, 0, 24);
  FileOp.wFunc = 2;
  FileOp.pFrom = pszPath;
  FileOp.pTo = v35;
  FileOp.fFlags = 1556;
  if ( SHFileOperationW(&FileOp) || FileOp.fAnyOperationsAborted )
  {
    v6 = 3095LL;
    goto LABEL_42;
  }
  v8 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v35);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3098LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v8);
  }
  pidlChild = 0LL;
  ppidl = 0LL;
  v28 = 1;
  v9 = SHILCreateFromPath(v35, &ppidl, 0LL);
  if ( v28 )
  {
    v10 = (ITEMIDLIST *)pidlChild;
    pidlChild = ppidl;
    if ( v10 )
    {
      CoTaskMemFree(v10);
    }
  }
  if ( v9 >= 0 )
  {
    pidlParent = 0LL;
    ppidl = 0LL;
    v28 = 1;
    v9 = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
    if ( v28 )
    {
      v11 = pidlParent;
      pidlParent = ppidl;
      if ( v11 )
      {
        CoTaskMemFree(v11);
      }
    }
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      pidl1 = 0LL;
      v13 = ILFindChild(pidlParent, pidlChild);
      if ( !v13 )
      {
        goto LABEL_29;
      }
      pbc = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
      if ( (int)BindCtx_SetMode(v15, v14, &pbc) >= 0 )
      {
        pidl1 = 0LL;
        ppidl = 0LL;
        v28 = 1;
        v16 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
        if ( v28 )
        {
          v17 = (ITEMIDLIST *)pidl1;
          pidl1 = ppidl;
          if ( v17 )
          {
            CoTaskMemFree(v17);
          }
        }
        if ( v16 )
        {
          v12 = ILCombine(pidl1, v13);
        }
        v18 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        if ( v18 )
        {
          CoTaskMemFree(v18);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
      if ( !v12 )
      {
LABEL_29:
        v12 = (struct _ITEMIDLIST *)pidlChild;
        pidlChild = 0LL;
      }
      ID = ILFindLastID(pidl);
      HiddenID = ILFindFirstHiddenID(ID);
      for ( i = (const struct _ITEMIDLIST *)((char *)v21 + *v21);
            ;
            HiddenID = (const struct _HIDDENITEMID *)ILNextHidden(v23, i) )
      {
        v23 = HiddenID;
        if ( !HiddenID )
        {
          *a3 = v12;
          v9 = 0;
          goto LABEL_35;
        }
        pidl1 = 0LL;
        v12 = ILAppendHiddenID(v12, HiddenID);
        if ( !v12 )
        {
          break;
        }
      }
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3134LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3104LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v9);
    }
LABEL_35:
    v24 = pidlParent;
    pidlParent = 0LL;
    if ( v24 )
    {
      CoTaskMemFree(v24);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3101LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v9);
  }
  v25 = (ITEMIDLIST *)pidlChild;
  pidlChild = 0LL;
  if ( v25 )
  {
    CoTaskMemFree(v25);
  }
  return (unsigned int)v9;
}
