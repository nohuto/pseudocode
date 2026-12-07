/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18082B480;
  if ( !dword_18082B480 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18082B480 = result;
  }
  return result;
}
