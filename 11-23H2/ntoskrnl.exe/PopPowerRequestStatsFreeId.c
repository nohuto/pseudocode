/*
 * XREFs of PopPowerRequestStatsFreeId
 * Callers:
 *     PopPowerRequestStatsCleanup
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopPowerRequestStatsFreeId(PVOID *P)
{
  if ( (*(_DWORD *)P & 2) != 0 )
  {
    ExFreePoolWithTag(P[2], 'TQWP');
  }
  ExFreePoolWithTag(P, 'TQWP');
}
