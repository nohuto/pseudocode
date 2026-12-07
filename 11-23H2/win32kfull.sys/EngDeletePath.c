/*
 * XREFs of EngDeletePath
 * Callers:
 *     ?bCleanupWorker@UMPDOBJ@@QEAAHXZ
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     EngLineTo
 *     NtGdiEngDeletePath
 * Callees:
 *     <none>
 */

void __stdcall EngDeletePath(PATHOBJ *ppo)
{
  if ( ppo )
  {
    EPATHOBJ::vUnlock((EPATHOBJ *)ppo);
    Win32FreePool(ppo);
  }
}
