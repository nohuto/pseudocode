/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x1800A0CC3
 * Callers:
 *     __imp_load_DwmpBeginTransitionRequest @ 0x1800A0CB7 (__imp_load_DwmpBeginTransitionRequest.c)
 *     __imp_load_DwmpTransitionWindow @ 0x1800A0D42 (__imp_load_DwmpTransitionWindow.c)
 *     __imp_load_DwmpEndTransitionRequest @ 0x1800A0D54 (__imp_load_DwmpEndTransitionRequest.c)
 *     __imp_load_DwmSetWindowAttribute @ 0x1800A0D66 (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmUnregisterThumbnail @ 0x1800A0D78 (__imp_load_DwmUnregisterThumbnail.c)
 *     __imp_load_DwmQueryThumbnailSourceSize @ 0x1800A0D8A (__imp_load_DwmQueryThumbnailSourceSize.c)
 *     __imp_load_DwmUpdateThumbnailProperties @ 0x1800A0D9C (__imp_load_DwmUpdateThumbnailProperties.c)
 *     __imp_load_DwmpCreateSharedThumbnailVisual @ 0x1800A0DAE (__imp_load_DwmpCreateSharedThumbnailVisual.c)
 *     __imp_load_DwmpQueryWindowThumbnailSourceSize @ 0x1800A0DC0 (__imp_load_DwmpQueryWindowThumbnailSourceSize.c)
 *     __imp_load_DwmpUpdateSharedMultiWindowVisual @ 0x1800A0DD2 (__imp_load_DwmpUpdateSharedMultiWindowVisual.c)
 *     __imp_load_DwmpCreateSharedMultiWindowVisual @ 0x1800A0DE4 (__imp_load_DwmpCreateSharedMultiWindowVisual.c)
 *     __imp_load_DwmShowContact @ 0x1800A0DF6 (__imp_load_DwmShowContact.c)
 *     __imp_load_DwmGetWindowAttribute @ 0x1800A0E08 (__imp_load_DwmGetWindowAttribute.c)
 *     __imp_load_DwmpUpdateAccentBlurRect @ 0x1800A0E1A (__imp_load_DwmpUpdateAccentBlurRect.c)
 *     __imp_load_DwmpBeginTransitionRequestWithGUID @ 0x1800A0E2C (__imp_load_DwmpBeginTransitionRequestWithGUID.c)
 *     __imp_load_DwmpTransitionWindowWithRects @ 0x1800A0E3E (__imp_load_DwmpTransitionWindowWithRects.c)
 *     __imp_load_DwmpSetImmersiveIconic @ 0x1800A0E50 (__imp_load_DwmpSetImmersiveIconic.c)
 *     __imp_load_DwmpSetImmersiveIconicNotifyWindow @ 0x1800A0E62 (__imp_load_DwmpSetImmersiveIconicNotifyWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dwmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
