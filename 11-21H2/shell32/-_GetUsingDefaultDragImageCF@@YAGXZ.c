/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18029F358
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18029CBB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18029EC04 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_18075B800;
  if ( !dword_18075B800 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_18075B800 = result;
  }
  return result;
}
