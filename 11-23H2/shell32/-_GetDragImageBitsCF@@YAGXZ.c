/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1802EDB78
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A88A6 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802EDE20 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_18082B484;
  if ( !dword_18082B484 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_18082B484 = result;
  }
  return result;
}
