/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805B0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x180178106 (ILCompareRelIDs.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180178F4C (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x1805AF160 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805B14F0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805B158C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x1805B4BC0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct FolderItem **a3)
{
  __int64 v3; // rax
  VARTYPE vt; // ax
  LONGLONG llVal; // rcx
  IRecordInfo *v8; // xmm1_8
  CFolder *v10; // rcx
  int ParentFolder; // ebx
  struct CFolder *v12; // rsi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int HDPACount; // r15d
  void *v17; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  if ( !v3 )
    return (unsigned int)-2147467259;
  if ( *(_DWORD *)(v3 + 24) )
    return (unsigned int)-2147024891;
  *a3 = 0LL;
  vt = a2->vt;
  if ( a2->vt == 16396 )
  {
    llVal = a2->llVal;
    vt = 16396;
    if ( llVal )
    {
      v8 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a2->vt = *(_OWORD *)llVal;
      a2->pRecInfo = v8;
      vt = a2->vt;
    }
  }
  switch ( vt )
  {
    case 2u:
      a2->lVal = a2->iVal;
      break;
    case 3u:
      break;
    case 8u:
      v14 = *((_QWORD *)this + 11);
      if ( !v14 )
      {
LABEL_32:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**(_QWORD **)(v14 + 104) + 24LL))(
                       *(_QWORD *)(v14 + 104),
                       0LL,
                       0LL,
                       a2->llVal,
                       0LL,
                       &v19,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v15 = 0;
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount(this);
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(this, v15, (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
                                  (const ITEMIDLIST *)v19,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v15 >= HDPACount )
              goto LABEL_24;
          }
          ParentFolder = SHILCombine(
                           *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                           (const ITEMIDLIST *)v19,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( ParentFolder >= 0 )
          {
            ParentFolder = CFolderItem_CreateFromIDList(
                             *(HWND *)(*((_QWORD *)this + 11) + 144LL),
                             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                             a3);
            CoTaskMemFree(pv);
          }
        }
LABEL_24:
        v17 = v19;
        goto LABEL_30;
      }
      goto LABEL_31;
    case 0xAu:
      v10 = (CFolder *)*((_QWORD *)this + 11);
      if ( !v10 )
        goto LABEL_32;
      ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pv);
      if ( ParentFolder >= 0 )
      {
        v12 = (struct CFolder *)pv;
        if ( pv )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 128LL));
          ParentFolder = CFolderItem_Create(v12, ID, a3);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      goto LABEL_31;
    default:
      return 2147500033LL;
  }
  if ( !*((_QWORD *)this + 11) || CFolderItemsMultiLevel::_EnsureItem(this, a2->cyVal.Lo, &v19) )
    goto LABEL_32;
  ParentFolder = SHILCombine(
                   *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                   (const ITEMIDLIST *)v19,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v17 = pv;
LABEL_30:
    CoTaskMemFree(v17);
  }
LABEL_31:
  if ( ParentFolder )
    goto LABEL_32;
  return (unsigned int)ParentFolder;
}
