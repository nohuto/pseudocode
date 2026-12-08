/*
 * XREFs of ExpTimerSetParametersAreValid
 * Callers:
 *     ExSetTimer
 * Callees:
 *     <none>
 */

bool __fastcall ExpTimerSetParametersAreValid(PEXT_SET_PARAMETERS a1)
{
  return !a1->Version && a1->NoWakeTolerance >= -1;
}
