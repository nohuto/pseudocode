/*
 * XREFs of SSHSupportQueryIsLibraryEnabled
 * Callers:
 *     PopPowerInformationInternal
 *     SleepstudyHelperCreateLibrary
 * Callees:
 *     <none>
 */

bool SSHSupportQueryIsLibraryEnabled()
{
  return SleepstudyHelperAccountingEnabled != 0;
}
