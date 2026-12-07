/*
 * XREFs of ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     DataObj_GetFolderIDList
 *     ShowRemovePropertiesDialogEx
 */

__int64 __fastcall CRemovePropertiesDropTarget::Drop(
        IUnknown **this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int FolderIDList; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*(this - 1), 12385, a3, (__int64)a2);
  FolderIDList = DataObj_GetFolderIDList(a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
  if ( FolderIDList >= 0 )
  {
    FolderIDList = ShowRemovePropertiesDialogEx(v5, (__int64)pv, (__int64)a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)FolderIDList;
}
