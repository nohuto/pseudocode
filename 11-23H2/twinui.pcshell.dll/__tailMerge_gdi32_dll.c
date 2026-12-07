/*
 * XREFs of __tailMerge_gdi32_dll
 * Callers:
 *     __imp_load_BitBlt
 *     __imp_load_CombineRgn
 *     __imp_load_CreateCompatibleBitmap
 *     __imp_load_CreateCompatibleDC
 *     __imp_load_CreateDIBSection
 *     __imp_load_CreateRectRgnIndirect
 *     __imp_load_CreateSolidBrush
 *     __imp_load_DeleteDC
 *     __imp_load_DeleteObject
 *     __imp_load_GdiAlphaBlend
 *     __imp_load_GetCurrentObject
 *     __imp_load_GetDeviceCaps
 *     __imp_load_GetDIBits
 *     __imp_load_GetObjectW
 *     __imp_load_GetStockObject
 *     __imp_load_SelectObject
 *     __imp_load_SetBkColor
 *     __imp_load_SetBkMode
 *     __imp_load_SetDIBits
 *     __imp_load_SetStretchBltMode
 *     __imp_load_StretchBlt
 *     __imp_load_StretchDIBits
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_gdi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_gdi32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
