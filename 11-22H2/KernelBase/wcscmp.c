/*
 * XREFs of wcscmp @ 0x1800F3307
 * Callers:
 *     QueryDosDeviceW @ 0x18002E2C0 (QueryDosDeviceW.c)
 *     sub_18003CC34 @ 0x18003CC34 (sub_18003CC34.c)
 *     sub_18014B458 @ 0x18014B458 (sub_18014B458.c)
 *     sub_180160778 @ 0x180160778 (sub_180160778.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  return __imp_wcscmp(String1, String2);
}
