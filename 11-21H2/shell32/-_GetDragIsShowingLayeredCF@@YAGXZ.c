/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18029EED0
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18029CA30 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18029DE2C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18029ECA8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_18075B804;
  if ( !dword_18075B804 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_18075B804 = result;
  }
  return result;
}
