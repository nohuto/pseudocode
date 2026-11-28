/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1801A80D2
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A8436 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802EE134 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18082B4A8;
  if ( !dword_18082B4A8 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18082B4A8 = result;
  }
  return result;
}
