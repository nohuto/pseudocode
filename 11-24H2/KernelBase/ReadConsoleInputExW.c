/*
 * XREFs of ReadConsoleInputExW @ 0x1800EFEB0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800EFF64 (GetConsoleInput.c)
 */

__int64 __fastcall ReadConsoleInputExW(void *a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  return GetConsoleInput(a1, a5, 1);
}
