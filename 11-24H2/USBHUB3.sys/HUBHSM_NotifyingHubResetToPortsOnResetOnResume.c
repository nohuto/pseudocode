/*
 * XREFs of HUBHSM_NotifyingHubResetToPortsOnResetOnResume
 * Callers:
 *     <none>
 * Callees:
 *     HUBMUX_QueueResetToAllPSMs
 */

__int64 __fastcall HUBHSM_NotifyingHubResetToPortsOnResetOnResume(__int64 a1)
{
  HUBMUX_QueueResetToAllPSMs(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
