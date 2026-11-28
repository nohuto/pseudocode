/*
 * XREFs of Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback @ 0x18018B8A4
 * Callers:
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018B874 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_CreateProcessSegmentHeapEnablement__private_descriptor);
}
