/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180179410
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180178F4C (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180179650 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x1805AF160 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x1805B4BC0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x1805B5B78 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __int64 v6; // rdx
  int ParentFolder; // ebx
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // xmm1_8
  CFolder *v11; // rcx
  struct CFolder *v12; // rbp
  const struct _ITEMID_CHILD *v13; // rax
  struct CFolder *v14; // rcx
  const ITEMIDLIST *v15; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v17; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rbp
  struct CFolder *v20; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  v8 = *(_WORD *)v6;
  if ( *(_WORD *)v6 == 16396 )
  {
    v9 = *(_QWORD *)(v6 + 8);
    v8 = 16396;
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v9;
      *(_QWORD *)(v6 + 16) = v10;
      v8 = *(_WORD *)v6;
    }
  }
  switch ( v8 )
  {
    case 2:
      *(_DWORD *)(v6 + 8) = *(__int16 *)(v6 + 8);
LABEL_25:
      if ( (unsigned int)CFolderItems::_EnsureItem(
                           (CFolderItems *)this,
                           *(_DWORD *)(v6 + 8),
                           (struct _ITEMID_CHILD **)&pidl) )
        goto LABEL_29;
      v20 = this[10];
      if ( !v20 )
        goto LABEL_29;
      ParentFolder = CFolderItem_Create(v20, (const struct _ITEMID_CHILD *)pidl, a3);
      break;
    case 3:
      goto LABEL_25;
    case 8:
      v14 = this[10];
      if ( !v14 )
      {
LABEL_29:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)v14 + 13) + 24LL))(
                       *((_QWORD *)v14 + 13),
                       0LL,
                       0LL,
                       *(_QWORD *)(v6 + 8),
                       0LL,
                       &pidl,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v15 = pidl;
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v17 = (LPCITEMIDLIST *)this[10];
        if ( ID == (const struct _ITEMID_CHILD *)v15 )
        {
          ParentFolder = CFolderItem_Create((struct CFolder *)v17, ID, a3);
        }
        else
        {
          v18 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v17[16], v15);
          v19 = v18;
          if ( v18 )
          {
            CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v18, a3);
            CoTaskMemFree(v19);
          }
          else
          {
            ParentFolder = -2147024882;
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      break;
    case 10:
      v11 = this[10];
      if ( !v11 )
        goto LABEL_29;
      ParentFolder = CFolder::get_ParentFolder(v11, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        v12 = (struct CFolder *)pidl;
        if ( pidl )
        {
          v13 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
          ParentFolder = CFolderItem_Create(v12, v13, a3);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      break;
    default:
      return 2147500033LL;
  }
  if ( ParentFolder )
    goto LABEL_29;
  return (unsigned int)ParentFolder;
}
