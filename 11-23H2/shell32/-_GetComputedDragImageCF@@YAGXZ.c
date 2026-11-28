/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1802EDB44
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A81E0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EE6C0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18082B46C;
  if ( !dword_18082B46C )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18082B46C = result;
  }
  return result;
}
