/*
 * XREFs of PoUserShutdownInitiated
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN PoUserShutdownInitiated()
{
  BOOLEAN result; // al

  result = PsIsCurrentThreadInServerSilo();
  if ( !result )
  {
    return PopSwitchUpdateUserShutdownScenarioState(3, 1);
  }
  return result;
}
