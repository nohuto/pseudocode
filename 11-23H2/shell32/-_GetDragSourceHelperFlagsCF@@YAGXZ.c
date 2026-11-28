/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1801A8542
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A88A6 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802ED944 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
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
