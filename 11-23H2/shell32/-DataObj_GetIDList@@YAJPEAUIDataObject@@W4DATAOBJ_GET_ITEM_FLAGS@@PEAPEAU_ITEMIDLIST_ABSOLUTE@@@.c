/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C
 * Callers:
 *     SHGetItemFromDataObject @ 0x18000BF80 (SHGetItemFromDataObject.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180025A60 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180054D40 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180058788 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180090BE0 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ABCB8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801ABF40 (-Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1801D1484 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     SHOpenPropSheetW @ 0x18039A0C0 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804B5580 (-Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1805DFBC0 (-Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1805E0C94 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18066BAA0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1806705F0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180024E28 (SHGetUIObjectFromFullPIDL.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x180090AD8 (-_InitClipboardFormats@@YAXXZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z @ 0x1802B769C (-DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802B7740 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // si
  HRESULT Error; // ebx
  _DWORD *v7; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  __int64 v11; // rcx
  const CHAR *DataOfType; // rax
  const void *v13; // rcx
  int v14; // eax
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[2088]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Error = -2147024809;
  if ( !a1 )
    return (unsigned int)Error;
  _InitClipboardFormats();
  _InitClipboardFormats();
  v20 = -1;
  v7 = 0LL;
  v18 = 0LL;
  v17 = g_cfHIDA_Storage;
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v19 = 1;
  v21 = 1;
  Error = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
            a1,
            &v17,
            &hMem);
  if ( Error >= 0 )
  {
    v7 = GlobalLock(hMem.hBitmap);
    if ( !v7 )
    {
      ReleaseStgMedium(&hMem);
      Error = ResultFromKnownLastError(v11);
    }
  }
  if ( Error >= 0 )
  {
    if ( (v4 & 8) != 0 && *v7 != 1 )
    {
      Error = -2147467259;
    }
    else
    {
      if ( *v7 )
        v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[1]),
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[2]));
      else
        v9 = 0LL;
      *a3 = (LPITEMIDLIST)v9;
      Error = v9 == 0LL ? 0x8007000E : 0;
    }
    if ( hMem.hBitmap && hMem.tymed == 1 )
      GlobalUnlock(hMem.hBitmap);
    ReleaseStgMedium(&hMem);
    goto LABEL_15;
  }
  if ( (v4 & 2) != 0
    || (Error = DataObj_GetPath(a1, pszName, 0x824u), Error < 0)
    || (v4 |= 4u, Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL), Error < 0) )
  {
    if ( (v4 & 4) != 0 )
      return (unsigned int)Error;
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &hMem);
    if ( DataOfType )
    {
      SHAnsiToUnicode(DataOfType, pszName, 2084);
      Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
      ReleaseStgMediumHGLOBAL(v13, &hMem);
    }
LABEL_15:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( (v4 & 1) != 0
    && (int)SHGetUIObjectFromFullPIDL(*a3, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v16) >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v16 + 32LL))(v16, &v15);
    if ( v14 >= 0 && v15 )
    {
      CoTaskMemFree(*a3);
      *a3 = (LPITEMIDLIST)v15;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)Error;
}
