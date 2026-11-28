/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x1800B782F
 * Callers:
 *     __imp_load_BaseRegFlushKey @ 0x1800B7823 (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x1800B78AE (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegCreateKey @ 0x1800B78C0 (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x1800B797C (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x1800B798E (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x1800B79A0 (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x1800B79B2 (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x1800B79C4 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x1800B79D6 (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x1800B79E8 (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x1800B79FA (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x1800B7A0C (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_BaseRegLoadKey @ 0x1800B7A1E (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x1800B7A30 (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x1800B7A42 (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x1800B7AF1 (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x1800B7B03 (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x1800B7B15 (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x1800B7B27 (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x1800B7B39 (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x1800B9C0C (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x1800B9C1E (__imp_load_PerfRegQueryValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x1800B9C30 (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegEnumKey @ 0x1800B9C42 (__imp_load_PerfRegEnumKey.c)
 *     __imp_load_PerfRegEnumValue @ 0x1800B9C54 (__imp_load_PerfRegEnumValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007D000 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &wil_details_featureDescriptors_z,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
