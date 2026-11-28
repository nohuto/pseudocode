/*
 * XREFs of sub_1800F0DE4 @ 0x1800F0DE4
 * Callers:
 *     sub_1800F0DA0 @ 0x1800F0DA0 (sub_1800F0DA0.c)
 *     sub_1800F0E30 @ 0x1800F0E30 (sub_1800F0E30.c)
 * Callees:
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

unsigned __int64 __fastcall sub_1800F0DE4(__int64 a1)
{
  unsigned __int64 result; // rax

  sub_1800F1980(a1, 0LL);
  result = *(_QWORD *)(a1 + 200);
  if ( result >= 0x19 )
  {
    *(_BYTE *)(a1 + 96) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * result + 100) = 0;
    ++*(_QWORD *)(a1 + 200);
  }
  return result;
}
