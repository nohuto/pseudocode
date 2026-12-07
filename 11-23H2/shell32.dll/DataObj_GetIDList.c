/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     SHGetIDListFromObject
 *     SHGetItemFromDataObject
 *     SHOpenPropSheetW
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     ILCombine
 *     ResultFromKnownLastError
 *     SHGetUIObjectFromFullPIDL
 *     SHParseDisplayName
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // si
  signed int Error; // ebx
  _DWORD *v7; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const CHAR *DataOfType; // rax
  const void *v12; // rcx
  int v13; // eax
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+54h] [rbp-ACh]
  int v20; // [rsp+58h] [rbp-A8h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[2088]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Error = -2147024809;
  if ( !a1 )
  {
    return (unsigned int)Error;
  }
  _InitClipboardFormats();
  _InitClipboardFormats();
  v19 = -1;
  v7 = 0LL;
  v17 = 0LL;
  v16 = g_cfHIDA_Storage;
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v18 = 1;
  v20 = 1;
  Error = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
            a1,
            &v16,
            &hMem);
  if ( Error >= 0 )
  {
    v7 = GlobalLock(hMem.hBitmap);
    if ( !v7 )
    {
      ReleaseStgMedium(&hMem);
      Error = ResultFromKnownLastError();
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
      {
        v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[1]),
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[2]));
      }
      else
      {
        v9 = 0LL;
      }
      *a3 = (LPITEMIDLIST)v9;
      Error = v9 == 0LL ? 0x8007000E : 0;
    }
    if ( hMem.hBitmap && hMem.tymed == 1 )
    {
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
    goto LABEL_15;
  }
  if ( (v4 & 2) != 0
    || (Error = DataObj_GetPath(a1, (CHAR *)pszName, 0x824u), Error < 0)
    || (v4 |= 4u, Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL), Error < 0) )
  {
    if ( (v4 & 4) != 0 )
    {
      return (unsigned int)Error;
    }
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &hMem);
    if ( DataOfType )
    {
      SHAnsiToUnicode(DataOfType, pszName, 2084);
      Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
      ReleaseStgMediumHGLOBAL(v12, &hMem);
    }
LABEL_15:
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  if ( (v4 & 1) != 0
    && (int)SHGetUIObjectFromFullPIDL(*a3, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v15) >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v15 + 32LL))(v15, &v14);
    if ( v13 >= 0 && v14 )
    {
      CoTaskMemFree(*a3);
      *a3 = (LPITEMIDLIST)v14;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Error;
}
