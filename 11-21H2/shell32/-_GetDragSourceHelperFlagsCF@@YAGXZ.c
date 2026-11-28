/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180166BD2
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180166C8C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18029EC04 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18075B7FC;
  if ( !dword_18075B7FC )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18075B7FC = result;
  }
  return result;
}
