/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
