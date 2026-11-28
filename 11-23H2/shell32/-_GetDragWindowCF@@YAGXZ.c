/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1801A8576
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801A75E0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A81E0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802ECFDC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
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
