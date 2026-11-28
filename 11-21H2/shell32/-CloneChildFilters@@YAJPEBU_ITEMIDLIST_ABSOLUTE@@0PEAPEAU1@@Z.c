/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180255F74
 * Callers:
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180299670 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x180258588 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneChildFilters(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  int inserted; // edi
  HDPA v7; // rbx
  ITEMIDLIST *v8; // r14
  const ITEMIDLIST *ID; // rax
  void *v10; // rsi
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rsi
  int v13; // r15d
  int v14; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *ppv; // [rsp+50h] [rbp-10h] BYREF

  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    inserted = -2147024882;
    v7 = hdpa;
    goto LABEL_38;
  }
  inserted = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  v7 = hdpa;
  if ( inserted < 0 )
    goto LABEL_36;
  v8 = (ITEMIDLIST *)pidl;
  while ( v8 && v8->mkid.cb )
  {
    ID = ILFindLastID(v8);
    inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
    if ( inserted < 0 )
      goto LABEL_35;
    if ( ILRemoveLastID(v8) )
    {
      inserted = 0;
      if ( SHBindToObject(0LL, v8, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv) >= 0 )
      {
        v10 = pv;
        if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPVOID, IShellFolder **))(*(_QWORD *)ppv + 168LL))(
               ppv,
               pv,
               &psf) >= 0 )
        {
          inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v11, v10);
          if ( inserted >= 0 )
            v10 = 0LL;
          pv = v10;
        }
        (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)ppv + 16LL))(ppv);
        goto LABEL_17;
      }
    }
    else
    {
      inserted = -2147467259;
    }
    v10 = pv;
LABEL_17:
    CoTaskMemFree(v10);
    if ( inserted < 0 )
      break;
  }
  if ( inserted >= 0 )
  {
    inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( inserted >= 0 )
    {
      v12 = (ITEMIDLIST *)pidl;
      inserted = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
      if ( inserted >= 0 )
      {
        v13 = 0;
        do
        {
          if ( v7 )
            v14 = *(_DWORD *)v7;
          else
            v14 = 0;
          if ( v13 >= v14 )
            break;
          GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
          Ptr = DPA_GetPtr(v7, v13);
          inserted = ((__int64 (__fastcall *)(IShellFolder *, PVOID, LPVOID *))GetUIObjectOf)(psf, Ptr, &pv);
          if ( inserted >= 0 )
          {
            inserted = SHILCombine(v12, (const ITEMIDLIST *)pv, &ppv);
            if ( inserted >= 0 )
            {
              CoTaskMemFree(v12);
              v12 = (ITEMIDLIST *)ppv;
              ppv = 0LL;
              inserted = SHBindToObject(
                           psf,
                           (LPCITEMIDLIST)pv,
                           0LL,
                           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                           (void **)&pidl);
              if ( inserted >= 0 )
              {
                IUnknown_Set((IUnknown **)&psf, (IUnknown *)pidl);
                (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
              }
            }
            CoTaskMemFree(pv);
          }
          ++v13;
        }
        while ( inserted >= 0 );
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        if ( inserted >= 0 )
        {
          *a3 = v12;
          v12 = 0LL;
        }
      }
      CoTaskMemFree(v12);
    }
  }
LABEL_35:
  CoTaskMemFree(v8);
LABEL_36:
  if ( v7 )
  {
    DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    v7 = 0LL;
  }
LABEL_38:
  if ( v7 )
  {
    DPA_DestroyCallback(
      v7,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)inserted;
}
