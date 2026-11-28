/*
 * XREFs of __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll @ 0x1800B0AB9
 * Callers:
 *     __imp_load_SHCreateItemFromParsingName @ 0x1800B0AAD (__imp_load_SHCreateItemFromParsingName.c)
 *     __imp_load_ILClone @ 0x1800B11C6 (__imp_load_ILClone.c)
 *     __imp_load_SHParseDisplayName @ 0x1800B11D8 (__imp_load_SHParseDisplayName.c)
 *     __imp_load_SHCreateItemFromIDList @ 0x1800B11FC (__imp_load_SHCreateItemFromIDList.c)
 *     __imp_load_ILFree @ 0x1800B120E (__imp_load_ILFree.c)
 *     __imp_load_ILGetSize @ 0x1800B1220 (__imp_load_ILGetSize.c)
 *     __imp_load_SHGetIDListFromObject @ 0x1800B1232 (__imp_load_SHGetIDListFromObject.c)
 *     __imp_load_ILFindLastID @ 0x1800B1244 (__imp_load_ILFindLastID.c)
 *     __imp_load_SHCreateItemWithParent @ 0x1800B12B0 (__imp_load_SHCreateItemWithParent.c)
 *     __imp_load_ILFindChild @ 0x1800B1383 (__imp_load_ILFindChild.c)
 *     __imp_load_ILCombine @ 0x1800B1468 (__imp_load_ILCombine.c)
 *     __imp_load_SHBindToFolderIDListParent @ 0x1800B147A (__imp_load_SHBindToFolderIDListParent.c)
 *     __imp_load_ILIsEqual @ 0x1800B149E (__imp_load_ILIsEqual.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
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
