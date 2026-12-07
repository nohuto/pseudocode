/*
 * XREFs of Feature_AlwaysWakeTargetThread_2__private_IsEnabledFallback
 * Callers:
 *     Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_AlwaysWakeTargetThread_2__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_AlwaysWakeTargetThread_2__private_descriptor);
}
