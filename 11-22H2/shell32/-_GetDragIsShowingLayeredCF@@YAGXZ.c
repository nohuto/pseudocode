/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x1801A806A
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801A7170 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802ED7CC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802EE1D8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_18082B4B4;
  if ( !dword_18082B4B4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_18082B4B4 = result;
  }
  return result;
}
