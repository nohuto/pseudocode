/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x18029EE68
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180166C8C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18029F418 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x1802A0650 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_18075B7F8;
  if ( !dword_18075B7F8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_18075B7F8 = result;
  }
  return result;
}
