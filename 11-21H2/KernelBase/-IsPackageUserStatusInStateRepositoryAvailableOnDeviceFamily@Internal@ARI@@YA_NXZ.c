/*
 * XREFs of ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ @ 0x18000A7E0
 * Callers:
 *     ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18000A6D8 (-IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ARI::Internal::IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(ARI::Internal *this)
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  return pulDeviceFamily == 3;
}
