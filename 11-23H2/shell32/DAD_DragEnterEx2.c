/*
 * XREFs of DAD_DragEnterEx2 @ 0x1802EEA40
 * Callers:
 *     DAD_DragEnterEx3 @ 0x1802EEAA0 (DAD_DragEnterEx3.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x1806976C8 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EBAB8 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802EDD94 (-_InitDragHelper@@YAHXZ.c)
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v6; // rcx
  BOOL v7; // edi

  v7 = 0;
  if ( (unsigned int)_InitDragHelper() )
    return CDragDropHelper::DragEnterWindowCoords(v6, hwndTarget, ptStart, pdtObject);
  return v7;
}
