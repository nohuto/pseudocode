/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802EE550
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EC530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802EE134 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_18082B4B8;
  if ( !dword_18082B4B8 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_18082B4B8 = result;
  }
  return result;
}
