/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x18016CC80 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     CDefFolderMenu_Create2 @ 0x18027ACC0 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18038B520 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CDFC4 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DF5F8 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT CBitBucketViewCB; // edi
  char *v14; // rbx
  HKEY v15; // rbx
  __int64 v16; // rax
  HKEY v17; // rcx
  HKEY v18; // rax
  HKEY v19; // rbx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
  {
    v14 = (char *)(this - 8);
    CBitBucketViewCB = Create_CBitBucketViewCB(
                         (struct CBitBucket *)(this - 8),
                         *(struct IRecycleBinManager **)(this + 136),
                         (struct IShellFolderViewCB **)&hKey);
    if ( CBitBucketViewCB < 0 )
      return (unsigned int)CBitBucketViewCB;
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.psvOuter = 0LL;
    pcsfv.cbSize = 32;
    pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v14 != 0LL));
    v15 = hKey;
    pcsfv.psfvcb = (IShellFolderViewCB *)hKey;
    CBitBucketViewCB = SHCreateShellFolderView(&pcsfv, a4);
    v16 = *(_QWORD *)v15;
    v17 = v15;
    goto LABEL_28;
  }
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v11 )
        return (unsigned int)-2147467262;
      CBitBucketViewCB = SHCreateItemFromIDList(
                           *(LPCITEMIDLIST *)(this + 80),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&hKey);
      if ( CBitBucketViewCB < 0 )
        return (unsigned int)CBitBucketViewCB;
      CBitBucketViewCB = CFSTransfer::s_CreateInstance((struct IShellItem *)hKey, a2, 0LL, a3, (void **)a4);
      v17 = hKey;
      v16 = *(_QWORD *)hKey;
LABEL_28:
      (*(void (__fastcall **)(HKEY))(v16 + 16))(v17);
      return (unsigned int)CBitBucketViewCB;
    }
    CBitBucketViewCB = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0LL, 0LL, 0LL, 9, &hKey);
    if ( CBitBucketViewCB >= 0 )
    {
      ppcm = 0LL;
      CBitBucketViewCB = CDefFolderMenu_Create2(
                           0LL,
                           a2,
                           0,
                           0LL,
                           (IShellFolder *)(this & -(__int64)(this != 8)),
                           CBitBucket::_BackgroundMenuCallBack,
                           1u,
                           &hKey,
                           &ppcm);
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = ((__int64 (__fastcall *)(IContextMenu *, struct _GUID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                             ppcm,
                             a3,
                             a4);
      RegCloseKey(hKey);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppcm);
    }
  }
  else
  {
    v18 = (HKEY)operator new(0x68uLL);
    v19 = v18;
    hKey = v18;
    if ( v18 )
    {
      *((_QWORD *)v18 + 1) = &CObjectWithSite::`vftable';
      *((_QWORD *)v18 + 2) = 0LL;
      *((_DWORD *)v18 + 6) = 1;
      *((_QWORD *)v18 + 4) = a2;
      *((_QWORD *)v18 + 5) = 0LL;
      *(_QWORD *)v18 = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      *((_QWORD *)v18 + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v18 + 10) = &CBitBucketDropTarget::`vftable';
      *((_DWORD *)v18 + 22) = 1;
      *((_QWORD *)v18 + 12) = this - 8;
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
      CBitBucketViewCB = CIDLDropTarget::_Init(
                           (CIDLDropTarget *)v18,
                           *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = QISearch(v19, &stru_18062EC80, a3, (void **)a4);
      CBitBucketDropTarget::Release((CBitBucketDropTarget *)v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CBitBucketViewCB;
}
