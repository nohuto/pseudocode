/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetItems(
        void **this,
        unsigned int a2,
        const struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  unsigned int v6; // r10d
  void **v7; // r11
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
      {
        v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                v11,
                a4,
                a5);
      }
      else
      {
        v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, struct _GUID *, void **))v11->lpVtbl->BindToHandler)(
                v11,
                0LL,
                &BHID_DataObject,
                a4,
                a5);
      }
      Selection = v10;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)CDefView::_GetItemsWorker((CDefView *)v7, v6, a3, a4, a5);
  }
  return (unsigned int)Selection;
}
