/*
 * XREFs of __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll
 * Callers:
 *     __imp_load_ILClone
 *     __imp_load_ILCombine
 *     __imp_load_ILFindChild
 *     __imp_load_ILFindLastID
 *     __imp_load_ILGetSize
 *     __imp_load_ILIsEqual
 *     __imp_load_ILIsParent
 *     __imp_load_SHBindToFolderIDListParentEx
 *     __imp_load_SHBindToParent
 *     __imp_load_SHCreateItemFromIDList
 *     __imp_load_SHCreateItemFromParsingName
 *     __imp_load_SHGetIDListFromObject
 *     __imp_load_SHGetNameFromIDList
 *     __imp_load_SHParseDisplayName
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_namespace_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_namespace_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
