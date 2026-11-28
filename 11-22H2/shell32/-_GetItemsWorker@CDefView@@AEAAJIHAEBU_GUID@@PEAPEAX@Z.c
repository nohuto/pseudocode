/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007CB74
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18007CAB4 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007CC14 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E152C (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180369BE8 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D83C (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037DC24 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18037EF5C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetItemsWorker(
        CDefView *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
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
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v12);
  return (unsigned int)ItemArray;
}
