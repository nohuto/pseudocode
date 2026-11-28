/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x1801A871A
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A81E0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802ED944 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802EE464 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EE6C0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_18082B468;
  if ( !dword_18082B468 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_18082B468 = result;
  }
  return result;
}
