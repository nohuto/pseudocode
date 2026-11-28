/*
 * XREFs of Feature_OutsideInProtection__private_IsEnabledFallback @ 0x18018B970
 * Callers:
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018B940 (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_OutsideInProtection__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_OutsideInProtection__private_descriptor);
}
