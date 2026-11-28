/*
 * XREFs of sub_1800D6964 @ 0x1800D6964
 * Callers:
 *     sub_1800D5964 @ 0x1800D5964 (sub_1800D5964.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D6964(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rax
  int v4; // ecx

  for ( i = a1; i != a2; a3 += 20LL )
  {
    *(_OWORD *)a3 = *(_OWORD *)i;
    v4 = *(_DWORD *)(i + 16);
    i += 20LL;
    *(_DWORD *)(a3 + 16) = v4;
  }
  return a3;
}
