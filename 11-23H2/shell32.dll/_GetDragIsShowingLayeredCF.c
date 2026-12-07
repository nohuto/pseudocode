/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_18082B488;
  if ( !dword_18082B488 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_18082B488 = result;
  }
  return result;
}
