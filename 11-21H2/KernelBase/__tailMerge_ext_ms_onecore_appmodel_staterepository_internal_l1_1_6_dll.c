/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_6_dll @ 0x1800BA733
 * Callers:
 *     __imp_load_SRTryCreatePackageDependency @ 0x1800BA727 (__imp_load_SRTryCreatePackageDependency.c)
 *     __imp_load_SRDeletePackageDependency @ 0x1800BA7B2 (__imp_load_SRDeletePackageDependency.c)
 *     __imp_load_SRRemovePackageDependency @ 0x1800BA7C4 (__imp_load_SRRemovePackageDependency.c)
 *     __imp_load_SRAddPackageDependency @ 0x1800BA7D6 (__imp_load_SRAddPackageDependency.c)
 *     __imp_load_SRGetResolvedPackageFullNameForPackageDependency @ 0x1800BA7E8 (__imp_load_SRGetResolvedPackageFullNameForPackageDependency.c)
 *     __imp_load_SRGetIdForPackageDependencyContext @ 0x1800BA7FA (__imp_load_SRGetIdForPackageDependencyContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007D000 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_6_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_internal_l1_1_6_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
