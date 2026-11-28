/*
 * XREFs of SetLastConsoleEventActive @ 0x180173A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

__int64 SetLastConsoleEventActive()
{
  _BYTE v1[40]; // [rsp+20h] [rbp-28h] BYREF

  dword_1803821D0 = 1;
  return sub_180043108(0LL, (__int64)v1, 16777223LL, 0);
}
