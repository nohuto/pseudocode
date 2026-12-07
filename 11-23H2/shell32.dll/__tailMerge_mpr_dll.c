/*
 * XREFs of __tailMerge_mpr_dll
 * Callers:
 *     __imp_load_MultinetGetConnectionPerformanceW
 *     __imp_load_WNetAddConnection3W
 *     __imp_load_WNetCancelConnection2W
 *     __imp_load_WNetCloseEnum
 *     __imp_load_WNetConnectionDialog1W
 *     __imp_load_WNetDisconnectDialog
 *     __imp_load_WNetEnumResourceW
 *     __imp_load_WNetGetConnection3W
 *     __imp_load_WNetGetConnectionW
 *     __imp_load_WNetGetProviderNameW
 *     __imp_load_WNetGetProviderTypeW
 *     __imp_load_WNetGetResourceInformationW
 *     __imp_load_WNetGetUniversalNameW
 *     __imp_load_WNetOpenEnumW
 *     __imp_load_WNetUseConnectionW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_mpr_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_mpr_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
