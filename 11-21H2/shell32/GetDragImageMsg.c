/*
 * XREFs of GetDragImageMsg @ 0x1802601E8
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18029CBB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_180756B4C;
  if ( !dword_180756B4C )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180756B4C = result;
  }
  return result;
}
