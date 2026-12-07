/*
 * XREFs of DAD_DragEnterEx2
 * Callers:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z
 *     DAD_DragEnterEx3
 * Callees:
 *     ?_InitDragHelper@@YAHXZ
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v6; // rcx
  BOOL v7; // edi

  v7 = 0;
  if ( (unsigned int)_InitDragHelper() )
  {
    return CDragDropHelper::DragEnterWindowCoords(v6, hwndTarget, ptStart, (IUnknown *)pdtObject);
  }
  return v7;
}
