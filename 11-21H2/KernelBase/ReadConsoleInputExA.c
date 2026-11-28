/*
 * XREFs of ReadConsoleInputExA @ 0x18013D2F0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800339A4 (GetConsoleInput.c)
 */

_BOOL8 __fastcall ReadConsoleInputExA(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5)
{
  return GetConsoleInput(a1, a2, a3, a4, a5, 0);
}
