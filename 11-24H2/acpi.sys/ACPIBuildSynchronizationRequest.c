/*
 * XREFs of ACPIBuildSynchronizationRequest
 * Callers:
 *     ACPIDockIrpStartDevice
 * Callees:
 *     ACPIBuildSynchronizationRequestInternal
 */

__int64 __fastcall ACPIBuildSynchronizationRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  return ACPIBuildSynchronizationRequestInternal(a1, a2, a3, a4, a5);
}
