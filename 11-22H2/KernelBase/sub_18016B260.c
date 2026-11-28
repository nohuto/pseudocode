/*
 * XREFs of sub_18016B260 @ 0x18016B260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016B260(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1801B6000;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
