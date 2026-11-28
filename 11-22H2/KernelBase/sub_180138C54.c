/*
 * XREFs of sub_180138C54 @ 0x180138C54
 * Callers:
 *     sub_1800E82B8 @ 0x1800E82B8 (sub_1800E82B8.c)
 *     sub_180136E74 @ 0x180136E74 (sub_180136E74.c)
 *     sub_180136F00 @ 0x180136F00 (sub_180136F00.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 *     sub_1801510A4 @ 0x1801510A4 (sub_1801510A4.c)
 * Callees:
 *     sub_180015C90 @ 0x180015C90 (sub_180015C90.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

DWORD __fastcall sub_180138C54(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    sub_180015C90(a1, a2, a3, 0LL, 0LL, a6, 0x8007029C);
    return 668;
  }
  return result;
}
