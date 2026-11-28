/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1801DE1F0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1801DDC0E (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE430 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065CB40 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180662A40 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180663A28 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __int64 v6; // rdx
  int ParentFolder; // ebx
  __int64 v8; // rax
  __int64 v9; // xmm1_8
  CFolder *v10; // rcx
  struct CFolder *v11; // rbp
  const struct _ITEMID_CHILD *v12; // rax
  struct CFolder *v13; // rcx
  const ITEMIDLIST *v14; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v16; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rbp
  struct CFolder *v19; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  if ( *(_WORD *)v6 == 16396 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v8;
      *(_QWORD *)(v6 + 16) = v9;
    }
  }
  switch ( *(_WORD *)v6 )
  {
    case 2:
      *(_DWORD *)(v6 + 8) = *(__int16 *)(v6 + 8);
LABEL_25:
      if ( (unsigned int)CFolderItems::_EnsureItem(
                           (CFolderItems *)this,
                           *(_DWORD *)(v6 + 8),
                           (struct _ITEMID_CHILD **)&pidl) )
        goto LABEL_29;
      v19 = this[10];
      if ( !v19 )
        goto LABEL_29;
      ParentFolder = CFolderItem_Create(v19, (const struct _ITEMID_CHILD *)pidl, a3);
      break;
    case 3:
      goto LABEL_25;
    case 8:
      v13 = this[10];
      if ( !v13 )
      {
LABEL_29:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)v13 + 13) + 24LL))(
                       *((_QWORD *)v13 + 13),
                       0LL,
                       0LL,
                       *(_QWORD *)(v6 + 8),
                       0LL,
                       &pidl,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v14 = pidl;
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v16 = (LPCITEMIDLIST *)this[10];
        if ( ID == (const struct _ITEMID_CHILD *)v14 )
        {
          ParentFolder = CFolderItem_Create((struct CFolder *)v16, ID, a3);
        }
        else
        {
          v17 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v16[16], v14);
          v18 = v17;
          if ( v17 )
          {
            CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v17, a3);
            CoTaskMemFree(v18);
          }
          else
          {
            ParentFolder = -2147024882;
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      break;
    case 0xA:
      v10 = this[10];
      if ( !v10 )
        goto LABEL_29;
      ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        v11 = (struct CFolder *)pidl;
        if ( pidl )
        {
          v12 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
          ParentFolder = CFolderItem_Create(v11, v12, a3);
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
