/*
 * XREFs of sub_18007FF2C @ 0x18007FF2C
 * Callers:
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 * Callees:
 *     sub_18007FF74 @ 0x18007FF74 (sub_18007FF74.c)
 */

__int64 __fastcall sub_18007FF2C(__int64 a1, _WORD *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r10

  v3 = 0;
  if ( a1 && a3 && a2 && a3 >= 39 )
  {
    *a2 = 123;
    sub_18007FF74(a1, a2 + 1);
    *(_DWORD *)(v4 + 72) = 125;
    return 39;
  }
  return v3;
}
