/*
 * XREFs of sub_1C001F2D0 @ 0x1C001F2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C001F2D0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 - 7168;
  sub_1C00117B0(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  result = (unsigned __int8)byte_1C0049510;
  if ( (*(_DWORD *)(v1 + 1328) & 0x40000) != 0 )
    return 1LL;
  return result;
}
