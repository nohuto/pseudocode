/*
 * XREFs of KeMakeKernelDirectoryTableBase
 * Callers:
 *     KiInSwapProcesses
 *     MiReplaceTransitionPage
 *     MiSwapNumaStandbyPage
 *     MmCreateProcessAddressSpace
 *     MmStealTopLevelPage
 * Callees:
 *     <none>
 */

__int64 __fastcall KeMakeKernelDirectoryTableBase(__int64 a1)
{
  if ( KiFlushPcid )
  {
    return a1 | 2;
  }
  return a1;
}
