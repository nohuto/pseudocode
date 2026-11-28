/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1802EE334
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A7D70 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EEEB0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18082B4B0;
  if ( !dword_18082B4B0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18082B4B0 = result;
  }
  return result;
}
