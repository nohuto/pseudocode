/*
 * XREFs of __tailMerge_shcore_dll
 * Callers:
 *     __imp_load_GetLegacyModernScaleFactor
 *     __imp_load_GetMonitorSizeOverride
 *     __imp_load_GetOverrideScaleFactorForWindow
 *     __imp_load_GetSystemScaleFactorForWindow
 *     __imp_load_IsAppCompatModeEnabled
 *     __imp_load_IUnknown_RemoveBackReferences
 *     __imp_load_RegisterScaleChangeSinkForWindow
 *     __imp_load_RevokeScaleChangeNotificationsForWindow
 *     __imp_load_SHGetObjectCompatFlags
 *     __imp_load_SHIsEmptyStream
 *     __imp_load_SHQueueUserWorkItem
 *     __imp_load_SHWindowsPolicy
 *     __imp_load_SHWindowsPolicyGetValue
 *     __imp_load_ualstrlenW
 *     __imp_load_UpdateScalingInfoCache
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
