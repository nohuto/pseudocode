/*
 * XREFs of sub_1800D6994 @ 0x1800D6994
 * Callers:
 *     sub_1800D5AC0 @ 0x1800D5AC0 (sub_1800D5AC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D6994(__int64 a1, __int64 a2, __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 48);
    a3 += 56LL;
    a1 += 56LL;
  }
  return a3;
}
