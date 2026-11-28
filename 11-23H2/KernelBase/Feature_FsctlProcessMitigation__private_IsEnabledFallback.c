/*
 * XREFs of Feature_FsctlProcessMitigation__private_IsEnabledFallback @ 0x1800EABC4
 * Callers:
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting @ 0x1800EABD8 (Feature_FsctlProcessMitigation__private_IsEnabledNoReporting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_FsctlProcessMitigation__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_FsctlProcessMitigation__private_descriptor);
}
