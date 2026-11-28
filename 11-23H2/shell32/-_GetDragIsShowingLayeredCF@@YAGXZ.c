/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x1801A84DA
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801A75E0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802ECFDC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802ED9E8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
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
