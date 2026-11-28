/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805931B8
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180598E3C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180026138 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A4860 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A48B8 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     BindCtx_SetMode_6 @ 0x180592790 (BindCtx_SetMode_6.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180599534 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18059A1A4 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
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
  struct _ITEMIDLIST_RELATIVE *v13; // rbx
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
  LPVOID Src; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+90h] [rbp-70h]
  IBindCtx *pbc; // [rsp+98h] [rbp-68h] BYREF
  struct _ITEMIDLIST_RELATIVE *v35; // [rsp+A0h] [rbp-60h] BYREF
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
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, pszName, v7);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2663LL;
LABEL_44:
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
    v6 = 2670LL;
    goto LABEL_43;
  }
  v9 = CBackupLocationManager::s_CopyLocalizedName(pszPath, pszName);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA71,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
  Src = 0LL;
  ppidl = 0LL;
  v29 = 1;
  TombstoneShortcutLocation = ILCreateFromPathEx(pszName, v10, 2u, &ppidl, 0LL);
  if ( v29 )
  {
    v11 = Src;
    Src = ppidl;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA74,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_41:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&Src);
    return (unsigned int)TombstoneShortcutLocation;
  }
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
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA77,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_40:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_41;
  }
  v13 = 0LL;
  v35 = 0LL;
  v14 = (const ITEMIDLIST *)ILIsParent((LPCITEMIDLIST)pv, Src, 0);
  if ( !v14 )
    goto LABEL_29;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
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
      v13 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, v14);
      v35 = v13;
    }
    v19 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    if ( v19 )
      CoTaskMemFree(v19);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  if ( !v13 )
  {
LABEL_29:
    v13 = (struct _ITEMIDLIST_RELATIVE *)Src;
    Src = 0LL;
  }
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
  HiddenID = ILFindFirstHiddenID(ID);
  for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + *v22); ; HiddenID = ILNextHidden(v24, i) )
  {
    v24 = HiddenID;
    if ( !HiddenID )
      break;
    v35 = 0LL;
    v13 = ILAppendHiddenID(v13, HiddenID);
    v35 = v13;
    if ( !v13 )
    {
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA95,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v35);
      goto LABEL_40;
    }
  }
  *a3 = v13;
  v25 = pv;
  pv = 0LL;
  if ( v25 )
    CoTaskMemFree(v25);
  v26 = Src;
  Src = 0LL;
  if ( v26 )
    CoTaskMemFree(v26);
  return 0LL;
}
