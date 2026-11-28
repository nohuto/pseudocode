/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x18029F178
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18029E964 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18029EC04 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18029FCDC (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802A0090 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_18075B7EC;
  if ( !dword_18075B7EC )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_18075B7EC = result;
  }
  return result;
}
