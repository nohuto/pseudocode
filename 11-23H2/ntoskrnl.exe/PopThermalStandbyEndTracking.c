/*
 * XREFs of PopThermalStandbyEndTracking
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalStateTransitionWorker
 *     PopThermalSxEntry
 * Callees:
 *     PopTraceThermalStandbyComplete
 */

void __fastcall PopThermalStandbyEndTracking(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = byte_140C3C81C;
  byte_140C3C81C = 0;
  if ( byte_140C3C81D )
  {
    byte_140C3C81D = 0;
    PopTraceThermalStandbyComplete(
      a1,
      (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C3C820) / 0x989680uLL,
      a3);
  }
}
