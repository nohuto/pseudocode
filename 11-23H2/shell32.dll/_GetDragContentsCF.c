/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     SHDoDragDrop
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
