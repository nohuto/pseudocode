/*
 * XREFs of __tailMerge_shcore_dll @ 0x1800A49E8
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800A49DC (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1800A4A67 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800A4A79 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1800A4A8B (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1800A4A9D (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1800A4AAF (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800A4AC1 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1800A4AD3 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1800A4AE5 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_GetLegacyModernScaleFactor @ 0x1800A4AF7 (__imp_load_GetLegacyModernScaleFactor.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800A4B09 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x1800A4B1B (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800A4B2D (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_GUIDFromStringW @ 0x1800A4B3F (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800A4B51 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800A4B63 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_GetScaleFactorForMonitor_Uncached @ 0x1800A4B75 (__imp_load_GetScaleFactorForMonitor_Uncached.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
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
