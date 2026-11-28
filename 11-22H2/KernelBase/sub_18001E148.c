/*
 * XREFs of sub_18001E148 @ 0x18001E148
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E148(__int64 a1, unsigned int a2)
{
  if ( a2 >= 0x10
    && (*(_DWORD *)a1 == 1095976274 || *(_DWORD *)a1 == 1347634514)
    && *(_DWORD *)(a1 + 4) <= a2
    && (*(_BYTE *)(a1 + 4) & 3) == 0
    && *(_WORD *)(a1 + 8) <= 0x280u )
  {
    return (unsigned __int16)(*(_WORD *)(a1 + 10) - 1) > 0x3FFu ? 0x80073D55 : 0;
  }
  else
  {
    return 2147958101LL;
  }
}
