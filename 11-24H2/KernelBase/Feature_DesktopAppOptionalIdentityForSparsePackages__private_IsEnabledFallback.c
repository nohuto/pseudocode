/*
 * XREFs of Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback @ 0x18018B92C
 * Callers:
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018B8FC (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DesktopAppOptionalIdentityForSparsePackages__private_descriptor);
}
