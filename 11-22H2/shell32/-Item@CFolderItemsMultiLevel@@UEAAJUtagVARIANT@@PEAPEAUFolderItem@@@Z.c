/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18065E910
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1801DB712 (ILCompareRelIDs.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1801DDC0E (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065CB40 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18065EE00 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18065EE9C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180662A40 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct FolderItem **a3)
{
  __int64 v3; // rax
  LONGLONG llVal; // rax
  IRecordInfo *v7; // xmm1_8
  CFolder *v9; // rcx
  int ParentFolder; // ebx
  struct CFolder *v11; // rsi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v13; // rcx
  unsigned int v14; // esi
  int HDPACount; // r15d
  void *v16; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  if ( !v3 )
    return (unsigned int)-2147467259;
  if ( *(_DWORD *)(v3 + 24) )
    return (unsigned int)-2147024891;
  *a3 = 0LL;
  if ( a2->vt == 16396 )
  {
    llVal = a2->llVal;
    if ( llVal )
    {
      v7 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a2->vt = *(_OWORD *)llVal;
      a2->pRecInfo = v7;
    }
  }
  switch ( a2->vt )
  {
    case 2u:
      a2->lVal = a2->iVal;
      break;
    case 3u:
      break;
    case 8u:
      v13 = *((_QWORD *)this + 11);
      if ( !v13 )
      {
LABEL_32:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**(_QWORD **)(v13 + 104) + 24LL))(
                       *(_QWORD *)(v13 + 104),
                       0LL,
                       0LL,
                       a2->llVal,
                       0LL,
                       &v18,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v14 = 0;
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount(this);
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(this, v14, (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
                                  (unsigned __int16 *)v18,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v14 >= HDPACount )
              goto LABEL_24;
          }
          ParentFolder = SHILCombine(
                           *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                           (const ITEMIDLIST *)v18,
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
        v16 = v18;
        goto LABEL_30;
      }
      goto LABEL_31;
    case 0xAu:
      v9 = (CFolder *)*((_QWORD *)this + 11);
      if ( !v9 )
        goto LABEL_32;
      ParentFolder = CFolder::get_ParentFolder(v9, (struct Folder **)&pv);
      if ( ParentFolder >= 0 )
      {
        v11 = (struct CFolder *)pv;
        if ( pv )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 128LL));
          ParentFolder = CFolderItem_Create(v11, ID, a3);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      goto LABEL_31;
    default:
      return 2147500033LL;
  }
  if ( !*((_QWORD *)this + 11) || CFolderItemsMultiLevel::_EnsureItem(this, a2->cyVal.Lo, &v18) )
    goto LABEL_32;
  ParentFolder = SHILCombine(
                   *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                   (const ITEMIDLIST *)v18,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v16 = pv;
LABEL_30:
    CoTaskMemFree(v16);
  }
LABEL_31:
  if ( ParentFolder )
    goto LABEL_32;
  return (unsigned int)ParentFolder;
}
