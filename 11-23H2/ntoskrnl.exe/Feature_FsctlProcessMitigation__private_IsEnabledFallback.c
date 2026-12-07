/*
 * XREFs of Feature_FsctlProcessMitigation__private_IsEnabledFallback
 * Callers:
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_FsctlProcessMitigation__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_FsctlProcessMitigation__private_descriptor);
}
