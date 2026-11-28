/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x18029EE34
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18029E964 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802A0090 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18075B7E8;
  if ( !dword_18075B7E8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18075B7E8 = result;
  }
  return result;
}
