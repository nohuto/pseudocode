/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetItemsWorker(
        CDefView *this,
        int a2,
        const struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  int v6; // r14d
  int ItemArray; // edi
  int ShellItemArrayFromObjectCollection; // eax
  CDefView *v11; // rcx
  struct IObjectCollection *v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = (int)a3;
  *a5 = 0LL;
  v12 = 0LL;
  ItemArray = CDefView::_GetItemArray(this, a2, a3, (void **)&v12);
  if ( ItemArray >= 0 )
  {
    if ( IsEqualGUID(&IID_IShellItemArray, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(this, v12, a4, a5);
    }
    else if ( IsEqualGUID(&IID_IEnumIDList, a4) )
    {
      ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(v12, a4, a5);
    }
    else if ( IsEqualGUID(&IID_IDataObject, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(this, v12, v6, a4, a5);
    }
    else if ( IsEqualGUID(&IID_IContextMenu, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(this, v12, a4, a5);
    }
    else
    {
      if ( !IsEqualGUID(&IID_IObjectCollection, a4) )
      {
        ItemArray = -2147467262;
        goto LABEL_2;
      }
      ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(v11, v12, a4, a5);
    }
    ItemArray = ShellItemArrayFromObjectCollection;
  }
LABEL_2:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v12);
  return (unsigned int)ItemArray;
}
