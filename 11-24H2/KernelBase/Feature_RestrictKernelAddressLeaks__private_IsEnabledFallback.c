/*
 * XREFs of Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback @ 0x1801266B4
 * Callers:
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x180125A0C (Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_RestrictKernelAddressLeaks__private_descriptor);
}
