/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18082B474;
  if ( !dword_18082B474 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18082B474 = result;
  }
  return result;
}
