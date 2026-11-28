/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x1801A84A6
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A88A6 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802EDE20 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x1802EEC20 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_18082B478;
  if ( !dword_18082B478 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_18082B478 = result;
  }
  return result;
}
