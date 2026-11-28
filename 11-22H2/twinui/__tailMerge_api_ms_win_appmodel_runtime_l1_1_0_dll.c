/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll @ 0x1800A2638
 * Callers:
 *     __imp_load_PackageFamilyNameFromFullName @ 0x1800A262C (__imp_load_PackageFamilyNameFromFullName.c)
 *     __imp_load_GetPackagesByPackageFamily @ 0x1800A27F1 (__imp_load_GetPackagesByPackageFamily.c)
 *     __imp_load_GetApplicationUserModelId @ 0x1800A2D9C (__imp_load_GetApplicationUserModelId.c)
 *     __imp_load_GetPackageId @ 0x1800A2E39 (__imp_load_GetPackageId.c)
 *     __imp_load_GetPackagePath @ 0x1800A2E4B (__imp_load_GetPackagePath.c)
 *     __imp_load_OpenPackageInfoByFullName @ 0x1800A3034 (__imp_load_OpenPackageInfoByFullName.c)
 *     __imp_load_ClosePackageInfo @ 0x1800A3058 (__imp_load_ClosePackageInfo.c)
 *     __imp_load_GetPackageFullName @ 0x1800A31CD (__imp_load_GetPackageFullName.c)
 *     __imp_load_GetPackageFamilyName @ 0x1800A31DF (__imp_load_GetPackageFamilyName.c)
 *     __imp_load_GetPackageInfo @ 0x1800A31F1 (__imp_load_GetPackageInfo.c)
 *     __imp_load_GetCurrentPackageInfo @ 0x1800A3203 (__imp_load_GetCurrentPackageInfo.c)
 *     __imp_load_PackageIdFromFullName @ 0x1800A324B (__imp_load_PackageIdFromFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
