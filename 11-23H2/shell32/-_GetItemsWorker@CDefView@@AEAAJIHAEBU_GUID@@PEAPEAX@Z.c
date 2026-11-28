/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0DC4
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0C34 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800A0D04 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E64 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E1794 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803693E8 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D01C (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D404 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18037E73C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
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
