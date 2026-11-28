/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x18029EE9C
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180166C8C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18029F418 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_18075B808;
  if ( !dword_18075B808 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_18075B808 = result;
  }
  return result;
}
