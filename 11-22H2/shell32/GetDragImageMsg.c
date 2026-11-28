/*
 * XREFs of GetDragImageMsg @ 0x1802A26BC
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EC530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_180825BB0;
  if ( !dword_180825BB0 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180825BB0 = result;
  }
  return result;
}
