/*
 * XREFs of KeQueryActiveGroupCount
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     NtPowerInformation
 *     NtSetInformationJobObject
 *     PsCreateSystemThreadEx
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

USHORT KeQueryActiveGroupCount(void)
{
  return KiActiveGroups;
}
