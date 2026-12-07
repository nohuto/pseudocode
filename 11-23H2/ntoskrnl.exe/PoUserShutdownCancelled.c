/*
 * XREFs of PoUserShutdownCancelled
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN PoUserShutdownCancelled()
{
  BOOLEAN result; // al

  result = PsIsCurrentThreadInServerSilo();
  if ( !result )
  {
    return PopSwitchUpdateUserShutdownScenarioState(1, 1);
  }
  return result;
}
