/*
 * XREFs of IopIsMSRC129499Enabled
 * Callers:
 *     IopReferenceFileObject
 *     IopXxxControlFile
 *     NtQueryInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFile
 *     NtSetInformationFile
 * Callees:
 *     Feature_4257899835__private_IsEnabledDeviceUsage
 */

bool IopIsMSRC129499Enabled()
{
  return (unsigned int)Feature_4257899835__private_IsEnabledDeviceUsage() != 0;
}
