/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     ILIsParentByPath
 */

__int64 __fastcall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList(*((struct IDataObject **)this + 8), DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = ILIsParentByPath(*(const ITEMIDLIST **)this, (const ITEMIDLIST *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return v2;
}
