/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802EDD60
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EBD40 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802ED944 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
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
