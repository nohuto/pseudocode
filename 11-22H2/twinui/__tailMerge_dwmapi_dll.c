/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x1800A0E13
 * Callers:
 *     __imp_load_DwmpBeginTransitionRequest @ 0x1800A0E07 (__imp_load_DwmpBeginTransitionRequest.c)
 *     __imp_load_DwmpTransitionWindow @ 0x1800A0E92 (__imp_load_DwmpTransitionWindow.c)
 *     __imp_load_DwmpEndTransitionRequest @ 0x1800A0EA4 (__imp_load_DwmpEndTransitionRequest.c)
 *     __imp_load_DwmSetWindowAttribute @ 0x1800A0EB6 (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmUnregisterThumbnail @ 0x1800A0EC8 (__imp_load_DwmUnregisterThumbnail.c)
 *     __imp_load_DwmQueryThumbnailSourceSize @ 0x1800A0EDA (__imp_load_DwmQueryThumbnailSourceSize.c)
 *     __imp_load_DwmUpdateThumbnailProperties @ 0x1800A0EEC (__imp_load_DwmUpdateThumbnailProperties.c)
 *     __imp_load_DwmpCreateSharedThumbnailVisual @ 0x1800A0EFE (__imp_load_DwmpCreateSharedThumbnailVisual.c)
 *     __imp_load_DwmpQueryWindowThumbnailSourceSize @ 0x1800A0F10 (__imp_load_DwmpQueryWindowThumbnailSourceSize.c)
 *     __imp_load_DwmpUpdateSharedMultiWindowVisual @ 0x1800A0F22 (__imp_load_DwmpUpdateSharedMultiWindowVisual.c)
 *     __imp_load_DwmpCreateSharedMultiWindowVisual @ 0x1800A0F34 (__imp_load_DwmpCreateSharedMultiWindowVisual.c)
 *     __imp_load_DwmShowContact @ 0x1800A0F46 (__imp_load_DwmShowContact.c)
 *     __imp_load_DwmGetWindowAttribute @ 0x1800A0F58 (__imp_load_DwmGetWindowAttribute.c)
 *     __imp_load_DwmpUpdateAccentBlurRect @ 0x1800A0F6A (__imp_load_DwmpUpdateAccentBlurRect.c)
 *     __imp_load_DwmpBeginTransitionRequestWithGUID @ 0x1800A0F7C (__imp_load_DwmpBeginTransitionRequestWithGUID.c)
 *     __imp_load_DwmpTransitionWindowWithRects @ 0x1800A0F8E (__imp_load_DwmpTransitionWindowWithRects.c)
 *     __imp_load_DwmpSetImmersiveIconic @ 0x1800A0FA0 (__imp_load_DwmpSetImmersiveIconic.c)
 *     __imp_load_DwmpSetImmersiveIconicNotifyWindow @ 0x1800A0FB2 (__imp_load_DwmpSetImmersiveIconicNotifyWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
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
