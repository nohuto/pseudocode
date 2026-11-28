/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x1800A274E
 * Callers:
 *     __imp_load_PathIsFileSpecW @ 0x1800A2742 (__imp_load_PathIsFileSpecW.c)
 *     __imp_load_PathFindFileNameW @ 0x1800A27CD (__imp_load_PathFindFileNameW.c)
 *     __imp_load_PathParseIconLocationW @ 0x1800A294F (__imp_load_PathParseIconLocationW.c)
 *     __imp_load_PathFileExistsW @ 0x1800A2985 (__imp_load_PathFileExistsW.c)
 *     __imp_load_PathRemoveExtensionW @ 0x1800A2997 (__imp_load_PathRemoveExtensionW.c)
 *     __imp_load_PathGetDriveNumberW @ 0x1800A2AA5 (__imp_load_PathGetDriveNumberW.c)
 *     __imp_load_PathMatchSpecExW @ 0x1800A2C93 (__imp_load_PathMatchSpecExW.c)
 *     __imp_load_PathFindExtensionW @ 0x1800A2CB7 (__imp_load_PathFindExtensionW.c)
 *     __imp_load_PathIsPrefixW @ 0x1800A2CDB (__imp_load_PathIsPrefixW.c)
 *     __imp_load_PathIsUNCW @ 0x1800A2CFF (__imp_load_PathIsUNCW.c)
 *     __imp_load_PathCombineW @ 0x1800A2EE8 (__imp_load_PathCombineW.c)
 *     __imp_load_PathIsRelativeW @ 0x1800A3010 (__imp_load_PathIsRelativeW.c)
 *     __imp_load_PathRemoveFileSpecW @ 0x1800A30F5 (__imp_load_PathRemoveFileSpecW.c)
 *     __imp_load_PathAppendW @ 0x1800A3107 (__imp_load_PathAppendW.c)
 *     __imp_load_SHExpandEnvironmentStringsW @ 0x1800A37BA (__imp_load_SHExpandEnvironmentStringsW.c)
 *     __imp_load_PathIsValidCharW @ 0x1800A41F0 (__imp_load_PathIsValidCharW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
