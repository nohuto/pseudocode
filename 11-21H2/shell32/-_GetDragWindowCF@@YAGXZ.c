/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18029EF38
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18029CA30 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18029DE2C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18029E964 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18075B7F0;
  if ( !dword_18075B7F0 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18075B7F0 = result;
  }
  return result;
}
