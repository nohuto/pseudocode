/*
 * XREFs of sub_1407CD780
 * Callers:
 *     sub_140693C40
 *     sub_1407C14C4
 *     sub_140857B2C
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1407CD780(char a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7)
{
  return a7 ^ (unsigned int)(*(_DWORD *)(a6 + 4LL * (a1 & 1)) ^ *(_DWORD *)(a6 + 4LL * (((a1 & 1) - 1) & 1)));
}
