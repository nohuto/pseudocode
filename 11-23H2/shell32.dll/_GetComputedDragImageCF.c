/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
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
