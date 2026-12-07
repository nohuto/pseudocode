/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_18082B47C;
  if ( !dword_18082B47C )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_18082B47C = result;
  }
  return result;
}
