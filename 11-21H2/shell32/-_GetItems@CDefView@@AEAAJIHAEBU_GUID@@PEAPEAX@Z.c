/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A56C4
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18007E2E4 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800A56A0 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B56C0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x180228640 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D330 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x18022E3A0 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18023A4B8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804B2998 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800A57C0 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A5880 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetItems(CDefView *this, unsigned int a2, int a3, const struct _GUID *a4, void **a5)
{
  __int64 v6; // rax
  int Selection; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  struct IShellItemArray *v14; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  v6 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v6 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( !v6 )
    goto LABEL_5;
  v9 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
    v9 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
  if ( !v9 )
    goto LABEL_5;
  v10 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
    v10 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
  if ( v10 )
  {
    return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  }
  else
  {
LABEL_5:
    v14 = 0LL;
    Selection = CDefView::_GetSelection(this, a2 >> 31, &v14);
    if ( Selection >= 0 )
    {
      v11 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
        v11 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
      if ( !v11 )
        goto LABEL_22;
      v12 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
        v12 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      if ( v12 )
        v13 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, const struct _GUID *, void **))v14->lpVtbl->BindToHandler)(
                v14,
                0LL,
                &BHID_DataObject,
                a4,
                a5);
      else
LABEL_22:
        v13 = ((__int64 (__fastcall *)(struct IShellItemArray *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                v14,
                a4,
                a5);
      Selection = v13;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  }
  return (unsigned int)Selection;
}
