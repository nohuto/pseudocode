/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callees:
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     __security_check_cookie
 *     _ILIsParent
 *     BindCtx_SetMode_6
 *     ILCombine
 *     ILCreateFromPathEx
 *     ILFindLastID
 *     memset_0
 *     SHGetPathFromIDListEx
 *     SHParseDisplayName
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        PCWSTR *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  int TombstoneShortcutLocation; // ebx
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  struct _ITEMIDLIST_RELATIVE *v12; // rbx
  const ITEMIDLIST *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // si
  ITEMIDLIST *v17; // rcx
  ITEMIDLIST *v18; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v21; // r10
  const struct _ITEMIDLIST_RELATIVE *i; // rsi
  const struct _HIDDENITEMID *v23; // rdi
  void *v24; // rcx
  void *v25; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h]
  __int128 v29; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR *v30; // [rsp+58h] [rbp-A8h]
  WCHAR *v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  LPVOID Src; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+90h] [rbp-70h]
  IBindCtx *pbc; // [rsp+98h] [rbp-68h] BYREF
  struct _ITEMIDLIST_RELATIVE *v38; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v6 = 2659LL;
LABEL_43:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_44;
  }
  memset_0(pszName, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, (char *)pszName);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2663LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  v29 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  DWORD2(v29) = 2;
  v30 = pszPath;
  v31 = pszName;
  LOWORD(v32) = 1556;
  if ( (unsigned int)STORAGE_SHFileOperation((__int64)&v29) || DWORD1(v32) )
  {
    v6 = 2670LL;
    goto LABEL_43;
  }
  v8 = CBackupLocationManager::s_CopyLocalizedName(pszPath, pszName);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2673LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
  }
  Src = 0LL;
  ppidl = 0LL;
  v28 = 1;
  TombstoneShortcutLocation = ILCreateFromPathEx(pszName, v9, 2, &ppidl, 0LL);
  if ( v28 )
  {
    v10 = Src;
    Src = ppidl;
    if ( v10 )
    {
      CoTaskMemFree(v10);
    }
  }
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2676LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_41:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&Src);
    return (unsigned int)TombstoneShortcutLocation;
  }
  pv = 0LL;
  ppidl = 0LL;
  v28 = 1;
  TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  if ( v28 )
  {
    v11 = pv;
    pv = ppidl;
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2679LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_40:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_41;
  }
  v12 = 0LL;
  v38 = 0LL;
  v13 = (const ITEMIDLIST *)ILIsParent((LPCITEMIDLIST)pv, Src, 0);
  if ( !v13 )
  {
    goto LABEL_29;
  }
  pbc = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  if ( (int)BindCtx_SetMode_6(v15, v14, &pbc) >= 0 )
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
      v12 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, v13);
      v38 = v12;
    }
    v18 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    if ( v18 )
    {
      CoTaskMemFree(v18);
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  if ( !v12 )
  {
LABEL_29:
    v12 = (struct _ITEMIDLIST_RELATIVE *)Src;
    Src = 0LL;
  }
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
  HiddenID = ILFindFirstHiddenID(ID);
  for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + *v21); ; HiddenID = ILNextHidden(v23, i) )
  {
    v23 = HiddenID;
    if ( !HiddenID )
    {
      break;
    }
    v38 = 0LL;
    v12 = ILAppendHiddenID(v12, HiddenID);
    v38 = v12;
    if ( !v12 )
    {
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2709LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v38);
      goto LABEL_40;
    }
  }
  *a3 = v12;
  v24 = pv;
  pv = 0LL;
  if ( v24 )
  {
    CoTaskMemFree(v24);
  }
  v25 = Src;
  Src = 0LL;
  if ( v25 )
  {
    CoTaskMemFree(v25);
  }
  return 0LL;
}
