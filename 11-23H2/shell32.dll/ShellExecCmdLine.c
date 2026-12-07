/*
 * XREFs of ShellExecCmdLine
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 * Callees:
 *     ShellExecCmdLineWithSite
 */

__int64 __fastcall ShellExecCmdLine(HWND a1, WCHAR *a2, char *a3, int a4, int a5, char a6)
{
  __int64 v7; // [rsp+28h] [rbp-20h]

  return ShellExecCmdLineWithSite(0LL, a1, a2, a3, a4, v7, a6);
}
