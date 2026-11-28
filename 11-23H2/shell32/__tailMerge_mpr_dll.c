/*
 * XREFs of __tailMerge_mpr_dll @ 0x1800F10B9
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x1800F10AD (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x1800F1339 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x1800F13D5 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnectionW @ 0x1800F1496 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetUseConnectionW @ 0x1800F14A8 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetConnectionDialog1W @ 0x1800F1624 (__imp_load_WNetConnectionDialog1W.c)
 *     __imp_load_WNetGetResourceInformationW @ 0x1800F1636 (__imp_load_WNetGetResourceInformationW.c)
 *     __imp_load_WNetGetProviderNameW @ 0x1800F19B8 (__imp_load_WNetGetProviderNameW.c)
 *     __imp_load_WNetAddConnection3W @ 0x1800F19CA (__imp_load_WNetAddConnection3W.c)
 *     __imp_load_WNetCancelConnection2W @ 0x1800F19DC (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetOpenEnumW @ 0x1800F1C43 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x1800F1C55 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x1800F1C67 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x1800F5BF5 (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetGetConnection3W @ 0x1800F5C07 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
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
