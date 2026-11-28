/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1801A8106
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801A7170 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A7D70 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802ED7CC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18082B4A0;
  if ( !dword_18082B4A0 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18082B4A0 = result;
  }
  return result;
}
