/*
 * XREFs of HUBHSM_AcquiringWdfPowerReferenceOnInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_AcquireWdfPowerReference
 */

__int64 __fastcall HUBHSM_AcquiringWdfPowerReferenceOnInterrupt(__int64 a1)
{
  HUBFDO_AcquireWdfPowerReference(*(_QWORD *)(a1 + 960));
  return 2053LL;
}
