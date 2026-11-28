/*
 * XREFs of ShellExecCmdLine @ 0x180318FB0
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180127888 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ShellExecCmdLineWithSite @ 0x180318FE0 (ShellExecCmdLineWithSite.c)
 */

__int64 __fastcall ShellExecCmdLine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ShellExecCmdLineWithSite(0LL, a1, a2, a3, a4);
}
