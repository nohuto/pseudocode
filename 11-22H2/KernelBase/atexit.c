/*
 * XREFs of atexit @ 0x18006B680
 * Callers:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_1800E5D2C @ 0x1800E5D2C (sub_1800E5D2C.c)
 *     sub_1800E5DC4 @ 0x1800E5DC4 (sub_1800E5DC4.c)
 *     sub_1800E5E6C @ 0x1800E5E6C (sub_1800E5E6C.c)
 *     sub_1800EE12C @ 0x1800EE12C (sub_1800EE12C.c)
 *     sub_1800EE1C4 @ 0x1800EE1C4 (sub_1800EE1C4.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 * Callees:
 *     _onexit @ 0x18006B6A0 (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
