/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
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
