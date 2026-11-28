/*
 * XREFs of sub_1800EDDC0 @ 0x1800EDDC0
 * Callers:
 *     sub_1800F1494 @ 0x1800F1494 (sub_1800F1494.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EDDC0(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax

  v2 = a1[2];
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - *a1) >> 3);
  if ( v4 < v2 - 1 )
  {
    v5 = 24 * v4;
    do
    {
      v6 = *a1;
      ++v4;
      *(_OWORD *)(v5 + v6) = *(_OWORD *)(v5 + *a1 + 24);
      *(_QWORD *)(v5 + v6 + 16) = *(_QWORD *)(v5 + v6 + 40);
      v5 += 24LL;
      v2 = a1[2];
    }
    while ( v4 < v2 - 1 );
  }
  result = v2 - 1;
  a1[2] = v2 - 1;
  return result;
}
