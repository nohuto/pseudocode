/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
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
