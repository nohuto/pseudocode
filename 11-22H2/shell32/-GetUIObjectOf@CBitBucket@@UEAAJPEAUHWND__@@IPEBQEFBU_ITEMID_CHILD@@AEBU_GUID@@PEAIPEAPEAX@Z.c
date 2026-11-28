/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18040DCC0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BFE2A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18040BED0 (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     WrapInfotip @ 0x18065136C (WrapInfotip.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  CBitBucketData *v11; // rax
  CBitBucketData *v12; // rdi
  int v13; // ebx
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-61h] BYREF
  void *v16; // [rsp+A0h] [rbp-11h] BYREF

  *ppv = 0LL;
  if ( a3 && IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    v11 = (CBitBucketData *)operator new(0x848uLL);
    if ( v11 )
      v12 = CBitBucketData::CBitBucketData(v11, (struct CBitBucket *)(this - 8), a3, a4);
    else
      v12 = 0LL;
    if ( v12 )
    {
      v13 = (**(__int64 (__fastcall ***)(CBitBucketData *, const struct _GUID *, void **))v12)(v12, rguid1, ppv);
      (*(void (__fastcall **)(CBitBucketData *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    pdcm.hwnd = a2;
    if ( this == 8 )
      pdcm.pcmcb = 0LL;
    else
      pdcm.pcmcb = (IContextMenuCB *)(this + 32);
    pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 8));
    pdcm.cidl = a3;
    pdcm.apidl = (LPCITEMIDLIST *)a4;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
  }
  else if ( IsEqualGUID(&IID_IDropTarget, rguid1) || IsEqualGUID(rguid1, &IID_IQueryAssociations) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( a3 == 1 )
  {
    v13 = CBitBucket::_FolderFromIDList((CBitBucket *)(this - 8), *a4, &GUID_000214e6_0000_0000_c000_000000000046, &v16);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)v16 + 80LL))(
              v16,
              a2,
              1LL,
              a4,
              rguid1,
              a6,
              ppv);
      if ( v13 >= 0 && IsEqualGUID(rguid1, &IID_IQueryInfo) )
        WrapInfotip(this & -(__int64)(this != 8), *a4, &PKEY_Recycle_DeletedFrom, *ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)v13;
}
