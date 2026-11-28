/*
 * XREFs of ReadConsoleInputExW @ 0x180173420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF904 @ 0x1800AF904 (sub_1800AF904.c)
 */

_BOOL8 __fastcall ReadConsoleInputExW(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5)
{
  return sub_1800AF904(a1, a2, a3, a4, a5, 1);
}
