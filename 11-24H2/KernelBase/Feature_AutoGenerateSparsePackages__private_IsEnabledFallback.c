/*
 * XREFs of Feature_AutoGenerateSparsePackages__private_IsEnabledFallback @ 0x180190DDC
 * Callers:
 *     Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x180190DAC (Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_AutoGenerateSparsePackages__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_AutoGenerateSparsePackages__private_descriptor);
}
