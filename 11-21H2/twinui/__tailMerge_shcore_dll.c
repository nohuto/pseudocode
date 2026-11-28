/*
 * XREFs of __tailMerge_shcore_dll @ 0x1800B3358
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800B334C (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1800B33D7 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800B33E9 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x1800B33FB (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1800B340D (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1800B341F (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1800B3431 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800B3443 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1800B3455 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1800B3467 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_GetLegacyModernScaleFactor @ 0x1800B3479 (__imp_load_GetLegacyModernScaleFactor.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800B348B (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x1800B349D (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800B34AF (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_GUIDFromStringW @ 0x1800B34C1 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800B34D3 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800B34E5 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_GetScaleFactorForMonitor_Uncached @ 0x1800B34F7 (__imp_load_GetScaleFactorForMonitor_Uncached.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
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
