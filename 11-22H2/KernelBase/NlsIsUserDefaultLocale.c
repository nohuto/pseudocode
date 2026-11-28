/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18003B380
 * Callers:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     sub_18003B30C @ 0x18003B30C (sub_18003B30C.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 *     LocaleNameToLCID @ 0x18006FF50 (LocaleNameToLCID.c)
 *     sub_1801463E4 @ 0x1801463E4 (sub_1801463E4.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2, __int64 a3)
{
  return a1 == sub_180039910((__int64)a1, a2, a3)[2];
}
