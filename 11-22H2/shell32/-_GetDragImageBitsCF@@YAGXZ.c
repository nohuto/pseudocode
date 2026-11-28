/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1802EE368
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A8436 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802EE610 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_18082B4C0;
  if ( !dword_18082B4C0 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_18082B4C0 = result;
  }
  return result;
}
