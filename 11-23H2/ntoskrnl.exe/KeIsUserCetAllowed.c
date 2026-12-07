/*
 * XREFs of KeIsUserCetAllowed
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

bool KeIsUserCetAllowed()
{
  return KiUserCetAllowed != 0;
}
