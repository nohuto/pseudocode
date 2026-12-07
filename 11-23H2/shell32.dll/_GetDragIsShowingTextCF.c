/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_18082B470;
  if ( !dword_18082B470 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_18082B470 = result;
  }
  return result;
}
