/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180454410
 * Callers:
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180175130 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D040 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x18044DA3C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1801C33B4 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801C3874 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1801C42C6 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C452E (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1801C4D98 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1801C51A6 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A34E4 (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateRelatedItemFromIDList @ 0x180363B50 (SHCreateRelatedItemFromIDList.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18045910C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x180459298 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  LPITEMIDLIST v5; // r13
  struct _GUID *v8; // r12
  int FolderTargetIDList; // ebx
  struct _ITEMIDLIST_RELATIVE *v10; // r14
  struct _ITEMID_CHILD *v11; // r15
  struct _ITEMIDLIST_RELATIVE *v12; // rcx
  LPVOID v13; // r14
  int v14; // r13d
  struct _DPA *v15; // rcx
  LPCITEMIDLIST *Ptr; // r12
  struct _ITEMIDLIST_RELATIVE *v17; // rax
  char *v18; // rdi
  bool v19; // zf
  char *DropFolder; // rax
  int v21; // edi
  struct IShellFolder2Vtbl *lpVtbl; // rax
  int v23; // eax
  int v24; // eax
  struct _ITEMID_CHILD *v26; // [rsp+40h] [rbp-41h] BYREF
  struct _ITEMIDLIST_RELATIVE *v27; // [rsp+48h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-31h] BYREF
  struct _ITEMIDLIST_RELATIVE *v29[2]; // [rsp+58h] [rbp-29h] BYREF
  struct _ITEMID_CHILD *v30; // [rsp+68h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-11h] BYREF
  struct IShellFolder2 *v32; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v33; // [rsp+80h] [rbp-1h] BYREF

  v5 = (LPITEMIDLIST)a5;
  v27 = (struct _ITEMIDLIST_RELATIVE *)a4;
  pv = a3;
  ppidl = (LPITEMIDLIST)a5;
  *a5 = 0LL;
  v8 = a4;
  FolderTargetIDList = SHILCloneFirst(a2, &v30);
  if ( FolderTargetIDList < 0 )
    return (unsigned int)FolderTargetIDList;
  CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, &v30);
  v10 = (struct _ITEMIDLIST_RELATIVE *)((char *)a2 + a2->mkid.cb);
  v29[0] = v10;
  if ( IsEqualGUID(v8, &IID_IIdentityName) && (unsigned int)ILIsEmpty(v10) )
  {
    v11 = v30;
    FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                           (CMergedFolder *)this,
                           v30,
                           0x100u,
                           0x100u,
                           0LL,
                           &v27,
                           &v26,
                           0);
    if ( FolderTargetIDList >= 0 )
    {
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v26, &ppidl);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = SHILCombine(ppidl, (const ITEMIDLIST *)v27, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList((LPCITEMIDLIST)pv, v8, a5);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      v12 = v27;
LABEL_41:
      CoTaskMemFree(v12);
    }
    goto LABEL_42;
  }
  v11 = v30;
  FolderTargetIDList = CMergedFolder::_New((CMergedFolder *)this, v30, (struct CMergedFolder **)&v32);
  if ( FolderTargetIDList < 0 )
    goto LABEL_38;
  v13 = pv;
  LODWORD(v30) = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = this[12];
    if ( !v15 )
      break;
    Ptr = (LPCITEMIDLIST *)DPA_GetPtr(v15, v14);
    if ( !Ptr )
      break;
    if ( (int)CMergedFolder::_GetSubPidlForNamespace((CMergedFolder *)this, v11, v14, (LPVOID *)&v26) < 0 )
    {
      v21 = (int)v30;
      goto LABEL_28;
    }
    if ( (*(int (__fastcall **)(LPCITEMIDLIST, struct _ITEMID_CHILD *, LPVOID, GUID *, struct IShellFolder **))(*(_QWORD *)&(*Ptr)->mkid.cb + 40LL))(
           *Ptr,
           v26,
           v13,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v33) < 0 )
    {
      v21 = (int)v30;
      goto LABEL_26;
    }
    v17 = (struct _ITEMIDLIST_RELATIVE *)operator new(0x450uLL);
    v29[1] = v17;
    v18 = (char *)v17;
    if ( !v17 )
    {
      FolderTargetIDList = -2147024882;
      goto LABEL_23;
    }
    v19 = *((_DWORD *)this + 40) == 0;
    *(_QWORD *)v17 = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *((_DWORD *)v17 + 272) = -1;
    *((_DWORD *)v17 + 10) = v19;
    FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                           (IUnknown **)v17,
                           v32,
                           (const struct _GUID *)(Ptr + 1),
                           (IUnknown *)v33,
                           0LL,
                           *((_DWORD *)Ptr + 8),
                           *((_DWORD *)Ptr + 9));
    if ( FolderTargetIDList < 0
      || (DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(Ptr),
          FolderTargetIDList = StringCchCopyW(v18 + 564, 260LL, DropFolder),
          FolderTargetIDList < 0)
      || (FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                 (CMergedFolder *)v32,
                                 (struct CMergedFldrNamespace *)v18),
          FolderTargetIDList < 0) )
    {
      CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v18);
LABEL_23:
      v21 = (int)v30;
      goto LABEL_24;
    }
    v21 = 1;
    LODWORD(v30) = 1;
LABEL_24:
    ((void (__fastcall *)(struct IShellFolder *))v33->lpVtbl->Release)(v33);
LABEL_26:
    CoTaskMemFree(v26);
LABEL_28:
    ++v14;
    if ( FolderTargetIDList < 0 )
      goto LABEL_31;
  }
  v21 = (int)v30;
LABEL_31:
  v10 = v29[0];
  if ( v21 )
  {
    v19 = (unsigned int)ILIsEmpty(v29[0]) == 0;
    lpVtbl = v32->lpVtbl;
    if ( v19 )
    {
      v8 = (struct _GUID *)v27;
      v5 = ppidl;
      v23 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct _ITEMIDLIST_RELATIVE *, LPVOID, struct _ITEMIDLIST_RELATIVE *, LPITEMIDLIST))lpVtbl->BindToObject)(
              v32,
              v10,
              pv,
              v27,
              ppidl);
    }
    else
    {
      v5 = ppidl;
      v8 = (struct _GUID *)v27;
      v23 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct _ITEMIDLIST_RELATIVE *, LPITEMIDLIST))lpVtbl->QueryInterface)(
              v32,
              v27,
              ppidl);
    }
    FolderTargetIDList = v23;
  }
  else
  {
    v8 = (struct _GUID *)v27;
    FolderTargetIDList = -2147467259;
    v5 = ppidl;
  }
  ((void (__fastcall *)(struct IShellFolder2 *))v32->lpVtbl->Release)(v32);
  if ( FolderTargetIDList < 0 )
  {
LABEL_38:
    if ( (unsigned int)ILIsEmpty(v10) )
    {
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v11,
                             0x100u,
                             0x100u,
                             0LL,
                             &v26,
                             v29,
                             0);
      if ( FolderTargetIDList >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, struct _GUID *, LPITEMIDLIST))(**(_QWORD **)v29[0] + 40LL))(
                *(_QWORD *)v29[0],
                v26,
                pv,
                v8,
                v5);
        v12 = v26;
        FolderTargetIDList = v24;
        goto LABEL_41;
      }
    }
  }
LABEL_42:
  CoTaskMemFree(v11);
  return (unsigned int)FolderTargetIDList;
}
