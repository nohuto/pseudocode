/*
 * XREFs of GetDragImageMsg
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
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
