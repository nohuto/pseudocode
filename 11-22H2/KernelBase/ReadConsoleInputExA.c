/*
 * XREFs of ReadConsoleInputExA @ 0x1801733F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF904 @ 0x1800AF904 (sub_1800AF904.c)
 */

_BOOL8 __fastcall ReadConsoleInputExA(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5)
{
  return sub_1800AF904(a1, a2, a3, a4, a5, 0);
}
