/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3CD0
 * Callers:
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18013FE00 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC3C0 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803CCDCC (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18016F016 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18016F754 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x180260E40 (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateRelatedItemFromIDList @ 0x180310250 (SHCreateRelatedItemFromIDList.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1803D3B18 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1803D5210 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D748C (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803D9050 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1803D91DC (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1803D95D8 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  LPITEMIDLIST v5; // r12
  struct _GUID *v8; // r13
  int FolderTargetIDList; // ebx
  _WORD *v10; // rdi
  bool v11; // zf
  __int64 v12; // rax
  int v13; // esi
  struct _ITEMID_CHILD *v14; // r15
  void *v15; // rcx
  LPVOID v16; // rdi
  int v17; // r13d
  struct _DPA *v18; // rcx
  _QWORD *Ptr; // r12
  char *v20; // rax
  char *v21; // rsi
  char *DropFolder; // rax
  int v23; // eax
  int v24; // eax
  struct CMergedFldrNamespace *v26; // [rsp+40h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-39h] BYREF
  struct CMergedFldrNamespace *v28; // [rsp+50h] [rbp-31h] BYREF
  _WORD *v29; // [rsp+58h] [rbp-29h]
  char *v30; // [rsp+60h] [rbp-21h]
  struct IShellFolder2 *v31; // [rsp+68h] [rbp-19h] BYREF
  struct _ITEMID_CHILD *v32; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v34; // [rsp+80h] [rbp-1h] BYREF

  v5 = (LPITEMIDLIST)a5;
  v28 = (struct CMergedFldrNamespace *)a4;
  pv = a3;
  ppidl = (LPITEMIDLIST)a5;
  *a5 = 0LL;
  v8 = a4;
  FolderTargetIDList = SHILCloneFirst(a2, &v32);
  if ( FolderTargetIDList >= 0 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, &v32);
    v10 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    v11 = *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1;
    v29 = v10;
    if ( v11 )
      v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    v13 = 0;
    if ( v12 || v10 && *v10 )
    {
      v14 = v32;
      FolderTargetIDList = CMergedFolder::_New((CMergedFolder *)this, v32, (struct CMergedFolder **)&v31);
      if ( FolderTargetIDList >= 0 )
      {
        v16 = pv;
        v17 = 0;
        LODWORD(v32) = 0;
        do
        {
          v18 = this[12];
          if ( !v18 )
            break;
          Ptr = DPA_GetPtr(v18, v13);
          if ( !Ptr )
            break;
          if ( (int)CMergedFolder::_GetSubPidlForNamespace((CMergedFolder *)this, v14, v13, (LPVOID *)&v26) >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, struct CMergedFldrNamespace *, LPVOID, GUID *, struct IShellFolder **))(*(_QWORD *)*Ptr + 40LL))(
                   *Ptr,
                   v26,
                   v16,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v34) >= 0 )
            {
              v20 = (char *)operator new(0x450uLL);
              v30 = v20;
              v21 = v20;
              if ( v20 )
              {
                v11 = *((_DWORD *)this + 40) == 0;
                *(_QWORD *)v20 = 0LL;
                *((_QWORD *)v20 + 3) = 0LL;
                *((_DWORD *)v20 + 272) = -1;
                *((_DWORD *)v20 + 10) = v11;
                FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                                       (IUnknown **)v20,
                                       v31,
                                       (const struct _GUID *)(Ptr + 1),
                                       (IUnknown *)v34,
                                       0LL,
                                       *((_DWORD *)Ptr + 8),
                                       *((_DWORD *)Ptr + 9));
                if ( FolderTargetIDList < 0
                  || (DropFolder = (char *)CMergedFldrNamespace::GetDropFolder((CMergedFldrNamespace *)Ptr),
                      FolderTargetIDList = StringCchCopyW(v21 + 564, 260LL, DropFolder),
                      FolderTargetIDList < 0)
                  || (FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                             (CMergedFolder *)v31,
                                             (struct CMergedFldrNamespace *)v21),
                      FolderTargetIDList < 0) )
                {
                  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v21);
                }
                else
                {
                  v17 = 1;
                }
              }
              else
              {
                FolderTargetIDList = -2147024882;
              }
              ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
              v13 = (int)v32;
            }
            CoTaskMemFree(v26);
          }
          LODWORD(v32) = ++v13;
        }
        while ( FolderTargetIDList >= 0 );
        v10 = v29;
        v11 = v17 == 0;
        v8 = (struct _GUID *)v28;
        if ( v11 )
        {
          v5 = ppidl;
          FolderTargetIDList = -2147467259;
        }
        else
        {
          if ( v29 && *v29 )
          {
            v5 = ppidl;
            v23 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _WORD *, LPVOID, struct CMergedFldrNamespace *, LPITEMIDLIST))v31->lpVtbl->BindToObject)(
                    v31,
                    v29,
                    pv,
                    v28,
                    ppidl);
          }
          else
          {
            v5 = ppidl;
            v23 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct CMergedFldrNamespace *, LPITEMIDLIST))v31->lpVtbl->QueryInterface)(
                    v31,
                    v28,
                    ppidl);
          }
          FolderTargetIDList = v23;
        }
        ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->Release)(v31);
        if ( FolderTargetIDList >= 0 )
          goto LABEL_42;
      }
      if ( v10 && *v10 )
        goto LABEL_42;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v14,
                             0x100u,
                             0x100u,
                             0LL,
                             &v26,
                             &v28,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_42;
      v24 = (*(__int64 (__fastcall **)(_QWORD, struct CMergedFldrNamespace *, LPVOID, struct _GUID *, LPITEMIDLIST))(**(_QWORD **)v28 + 40LL))(
              *(_QWORD *)v28,
              v26,
              pv,
              v8,
              v5);
      v15 = v26;
      FolderTargetIDList = v24;
    }
    else
    {
      v14 = v32;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v32,
                             0x100u,
                             0x100u,
                             0LL,
                             (struct _ITEMID_CHILD **)&v31,
                             &v26,
                             0);
      if ( FolderTargetIDList < 0 )
      {
LABEL_42:
        CoTaskMemFree(v14);
        return (unsigned int)FolderTargetIDList;
      }
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v26, &ppidl);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = SHILCombine(ppidl, (const ITEMIDLIST *)v31, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList((__int64)pv, v8, a5);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      v15 = v31;
    }
    CoTaskMemFree(v15);
    goto LABEL_42;
  }
  return (unsigned int)FolderTargetIDList;
}
