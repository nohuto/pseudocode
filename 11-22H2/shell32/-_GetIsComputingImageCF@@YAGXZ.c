/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x1801A82AA
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A7D70 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802EE134 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802EEC54 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EEEB0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_18082B4A4;
  if ( !dword_18082B4A4 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_18082B4A4 = result;
  }
  return result;
}
