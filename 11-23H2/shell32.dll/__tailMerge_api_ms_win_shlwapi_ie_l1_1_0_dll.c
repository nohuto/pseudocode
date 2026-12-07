/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll
 * Callers:
 *     __imp_load_AssocGetPerceivedType
 *     __imp_load_AssocQueryKeyW
 *     __imp_load_ConnectToConnectionPoint
 *     __imp_load_DoesStringRoundTripW
 *     __imp_load_FixSlashesAndColonW
 *     __imp_load_IUnknown_Exec
 *     __imp_load_IUnknown_HasFocusIO
 *     __imp_load_IUnknown_QueryStatus
 *     __imp_load_IUnknown_TranslateAcceleratorIO
 *     __imp_load_PathFileExistsAndAttributesW
 *     __imp_load_PathFileExistsDefExtAndAttributesW
 *     __imp_load_PathFileExistsDefExtW
 *     __imp_load_PathFindOnPathExW
 *     __imp_load_PathFindOnPathW
 *     __imp_load_PathIsDirectoryA
 *     __imp_load_PathIsDirectoryEmptyW
 *     __imp_load_PathIsDirectoryW
 *     __imp_load_SHFillRectClr
 *     __imp_load_SHGetFileDescriptionW
 *     __imp_load_SHSetParentHwnd
 *     __imp_load_SHSetWindowBits
 *     __imp_load_SHStringFromGUIDW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
