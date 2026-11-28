/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804F9B1C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x180003F98 (_GetAppIDFromIDList.c)
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     PathCleanupSpec_0 @ 0x180284A28 (PathCleanupSpec_0.c)
 *     ILIsParentByPath @ 0x1802CD920 (ILIsParentByPath.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x1804FA7B0 (-GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x180500930 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180500F64 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  int v7; // ebx
  unsigned __int16 *v8; // r14
  int v9; // ebx
  int NewShortcut; // eax
  const WCHAR *FileNameW; // rax
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v13 = 1614872576;
  *a3 = 0LL;
  v6 = SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, 0x104u, &v13);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    if ( (v13 & 0x40000000) == 0
      || CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) < 0 )
    {
      goto LABEL_28;
    }
    if ( (int)GetAppIDFromIDList((__int64)ppv, a2, (unsigned __int16 **)&pv, &ppidl) >= 0 )
    {
      LOBYTE(v7) = *(_WORD *)pv != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv )
        v8 = (unsigned __int16 *)pv;
      else
        CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !v7 )
      goto LABEL_28;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      if ( ILIsParent(ppidl, a2, 0) || (v9 = 1, (unsigned int)ILIsParentByPath(ppidl, a2, 0)) )
        v9 = 0;
      CoTaskMemFree(ppidl);
      if ( !v9 )
        goto LABEL_28;
    }
    if ( CBackupLocationManager::GetBackupPath(this, &v15) < 0 )
    {
LABEL_28:
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, a3);
      goto LABEL_29;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(this, pszAssoc, v15, a3);
    }
    else
    {
      v6 = StringCchCopyW((char *)pszDir, 260LL, (char *)v15);
      if ( v6 < 0 )
        goto LABEL_27;
      LODWORD(ppidl) = 260;
      if ( AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl) < 0
        || !PathIsFileSpecW(pszOut)
        || PathCleanupSpec_0(pszDir, pszOut) < 0
        || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
        FileNameW = PathFindFileNameW(pszAssoc);
        v6 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v6 < 0 )
          goto LABEL_27;
      }
      v6 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v6 < 0 )
        goto LABEL_27;
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      pszAssoc,
                      v13,
                      pszDir,
                      v8,
                      a3);
    }
    v6 = NewShortcut;
LABEL_27:
    CoTaskMemFree(v15);
LABEL_29:
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
