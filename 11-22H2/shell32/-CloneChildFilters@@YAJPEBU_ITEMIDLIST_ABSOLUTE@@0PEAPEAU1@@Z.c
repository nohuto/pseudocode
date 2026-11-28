/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298858
 * Callers:
 *     ReplaceSearchIDListScope @ 0x1802A4BDC (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802E94FC (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18064FDE4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800A4FA0 (ILRemoveLastID.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x18029AA08 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneChildFilters(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  int inserted; // edi
  HDPA v7; // rbx
  const ITEMIDLIST *v8; // rcx
  const ITEMIDLIST *ID; // rax
  void *v10; // rsi
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rsi
  int v13; // r15d
  int v14; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  PVOID Ptr; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCITEMIDLIST v23; // [rsp+58h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    inserted = -2147024882;
    v7 = hdpa;
    goto LABEL_36;
  }
  inserted = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  v7 = hdpa;
  if ( inserted < 0 )
    goto LABEL_33;
  while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
  {
    ID = ILFindLastID(v8);
    inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
    if ( inserted < 0 )
      goto LABEL_32;
    if ( ILRemoveLastID(pidl) )
    {
      inserted = 0;
      if ( SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv) >= 0 )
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
        goto LABEL_14;
      }
    }
    else
    {
      inserted = -2147467259;
    }
    v10 = pv;
LABEL_14:
    CoTaskMemFree(v10);
    if ( inserted < 0 )
      goto LABEL_32;
  }
  inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&v23);
  if ( inserted >= 0 )
  {
    v12 = (ITEMIDLIST *)v23;
    inserted = SHBindToObject(0LL, v23, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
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
                         (void **)&v23);
            if ( inserted >= 0 )
            {
              IUnknown_Set((IUnknown **)&psf, (IUnknown *)v23);
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v23->mkid.cb + 16LL))(v23);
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
LABEL_32:
  CoTaskMemFree(pidl);
LABEL_33:
  if ( v7 )
  {
    DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    v7 = 0LL;
  }
LABEL_36:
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
