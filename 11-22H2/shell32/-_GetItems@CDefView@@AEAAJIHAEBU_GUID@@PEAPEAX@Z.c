/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18003EDC0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180050640 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180070504 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036AF4C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18036EB10 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1803732B0 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x180373E40 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180375C20 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037CD8C (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180569C10 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18007CAB4 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007CB74 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetItems(CDefView *this, unsigned int a2, int a3, const struct _GUID *a4, void **a5)
{
  unsigned int v6; // r10d
  CDefView *v7; // r11
  int Selection; // edi
  int v10; // eax
  struct IShellItemArray *v11; // [rsp+30h] [rbp-28h] BYREF

  v6 = a2;
  v7 = this;
  *a5 = 0LL;
  if ( (a2 & 0xF) == 1
    && (IsEqualGUID(&IID_IShellItemArray, a4)
     || IsEqualGUID(&IID_IDataObject, a4)
     || IsEqualGUID(&IID_IObjectCollection, a4)) )
  {
    v11 = 0LL;
    Selection = CDefView::_GetSelection(v7, v6 >> 31, &v11);
    if ( Selection >= 0 )
    {
      if ( IsEqualGUID(&IID_IShellItemArray, a4) || IsEqualGUID(&IID_IObjectCollection, a4) )
        v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, const struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                v11,
                a4,
                a5);
      else
        v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, const struct _GUID *, void **))v11->lpVtbl->BindToHandler)(
                v11,
                0LL,
                &BHID_DataObject,
                a4,
                a5);
      Selection = v10;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  }
  else
  {
    return (unsigned int)CDefView::_GetItemsWorker(v7, v6, a3, a4, a5);
  }
  return (unsigned int)Selection;
}
